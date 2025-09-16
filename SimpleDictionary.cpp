
#include "SimpleDictionary.h"
#include "StringUtils.h"
#include <algorithm>
#include <iostream>

std::vector<std::string> SimpleDictionary::getCandidates(char c) const
{
    char first = std::tolower(c);
    auto it = dict_map.find(first);
    if (it != dict_map.end())
    {
        return it->second;
    }
    return {};
}

SimpleDictionary::SimpleDictionary(const std::vector<std::string>& words)
{
    std::cout << "[INFO] Using SimpleDictionary (map-based)" << std::endl;
    for (const auto& word : words)
    {
        if (!word.empty())
        {
            char first = std::tolower(word[0]);
            dict_map[first].push_back(word);
        }
    }
}

std::string SimpleDictionary::getClosestWord(const std::string& input) const
{
    if (input.empty())
    {
        return "";
    }
    char first = std::tolower(input[0]);
    auto it = dict_map.find(first);
    if (it == dict_map.end() || it->second.empty())
    {
        return "No suggestion";
    }
    int min_dist = INT_MAX;
    std::string best_match;
    for (const auto& word : it->second)
    {
        int dist = StringUtils::editDistance(input, word);
        if (dist < min_dist)
        {
            min_dist = dist;
            best_match = word;
        }
    }
    return best_match;
}
