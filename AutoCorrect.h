
#pragma once
#include "AbstractDictionary.h"
#include <string>

class AutoCorrect
{
public:
    AutoCorrect(const AbstractDictionary& dict);
    std::vector<std::string> suggest(const std::string& input, size_t count = 3) const;
private:
    const AbstractDictionary& dictionary;
};
