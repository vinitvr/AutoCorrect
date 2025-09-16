#pragma once
#include "AbstractDictionary.h"
#include <string>
#include <map>
#include <vector>

class OptimizedDictionary : public AbstractDictionary
{
public:
    OptimizedDictionary(const std::vector<std::string>& words);
    std::string getClosestWord(const std::string& input) const override;
    std::vector<std::string> getCandidates(char c) const override;
private:
    struct TrieNode
    {
        std::map<char, TrieNode*> children;
        bool isWord = false;
        std::string word;
    };
    TrieNode* root;
    void insert(const std::string& word);
    void collectWordsWithPrefix(TrieNode* node, std::vector<std::string>& result) const;
    int editDistance(const std::string& a, const std::string& b) const;
};
