#pragma once
#include <string>
#include <vector>

class AbstractDictionary
{
public:
    virtual ~AbstractDictionary() = default;
    virtual std::string getClosestWord(const std::string& input) const = 0;
    virtual std::vector<std::string> getCandidates(char c) const = 0;
};
