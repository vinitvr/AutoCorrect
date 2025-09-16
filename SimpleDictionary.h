#pragma once
#include "AbstractDictionary.h"
#include <string>
#include <map>
#include <vector>

class SimpleDictionary : public AbstractDictionary
{
public:
    SimpleDictionary(const std::vector<std::string>& words);
    std::string getClosestWord(const std::string& input) const override;
    std::vector<std::string> getCandidates(char c) const override;
private:
    std::map<char, std::vector<std::string>> dict_map;
};
