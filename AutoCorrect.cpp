
#include "AutoCorrect.h"
#include "SimpleDictionary.h"
#include "OptimizedDictionary.h"
#include "StringUtils.h"
#include <string>
#include <vector>
#include <algorithm>

AutoCorrect::AutoCorrect(const AbstractDictionary& dict)
    : dictionary(dict)
{
}

std::vector<std::string> AutoCorrect::suggest(const std::string& input, size_t count) const
{
    // Get all candidate words starting with the input's first character using the dictionary interface.
    // Sort candidates by edit distance and return the top N.
    std::vector<std::string> candidates;
    char first = input.empty() ? 'a' : std::tolower(input[0]);

    // We'll use dynamic_cast to try to get the vector
    const SimpleDictionary* simpleDict = dynamic_cast<const SimpleDictionary*>(&dictionary);
    const OptimizedDictionary* optDict = dynamic_cast<const OptimizedDictionary*>(&dictionary);

    if (simpleDict)
    {
        candidates = simpleDict->getCandidates(first);
    }
    else if (optDict)
    {
        candidates = optDict->getCandidates(first);
    }
    // Now compute edit distances and sort
    std::vector<std::pair<int, std::string>> scored;
    for (const auto& word : candidates)
    {
        int dist = StringUtils::editDistance(input, word);
        scored.emplace_back(dist, word);
    }

    std::sort(scored.begin(), scored.end());
    std::vector<std::string> results;
    for (size_t i = 0; i < std::min(count, scored.size()); ++i)
    {
        results.push_back(scored[i].second);
    }

    return results;
}
