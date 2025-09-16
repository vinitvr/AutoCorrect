
#include "OptimizedDictionary.h"
#include "StringUtils.h"
#include "OptimizedDictionary.h"
#include "StringUtils.h"
#include <algorithm>
#include <iostream>

std::vector<std::string> OptimizedDictionary::getCandidates(char c) const
{
    std::vector<std::string> result;
    char first = std::tolower(c);
    auto it = root->children.find(first);
    if (it != root->children.end())
    {
        collectWordsWithPrefix(it->second, result);
    }
    return result;
}

OptimizedDictionary::OptimizedDictionary(const std::vector<std::string>& words)
{
    std::cout << "[INFO] Using OptimizedDictionary (trie-based)" << std::endl;
    root = new TrieNode();
    for (const auto& word : words)
    {
        insert(word);
    }
}

void OptimizedDictionary::insert(const std::string& word)
{
    TrieNode* node = root;
    for (char ch : word)
    {
        ch = std::tolower(ch);
        if (!node->children.count(ch))
        {
            node->children[ch] = new TrieNode();
        }
        node = node->children[ch];
    }
    node->isWord = true;
    node->word = word;
}

void OptimizedDictionary::collectWordsWithPrefix(TrieNode* node, std::vector<std::string>& result) const
{
    if (!node)
    {
        return;
    }
    if (node->isWord)
    {
        result.push_back(node->word);
    }
    for (const auto& pair : node->children)
    {
        collectWordsWithPrefix(pair.second, result);
    }
}

std::string OptimizedDictionary::getClosestWord(const std::string& input) const
{
    if (input.empty())
    {
        return "";
    }
    char first = std::tolower(input[0]);
    auto it = root->children.find(first);
    std::vector<std::string> candidates;
    if (it != root->children.end())
    {
        collectWordsWithPrefix(it->second, candidates);
    }
    int min_dist = INT_MAX;
    std::string best_match;
    for (const auto& word : candidates)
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
