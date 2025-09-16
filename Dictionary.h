#pragma once

#include <vector>
#include <string>
#include <map>
#include <cctype>
#include "AbstractDictionary.h"

enum class DictionaryType
{
    Simple,
    Optimized
};

class DictionaryFactory
{
public:
    static AbstractDictionary* create(DictionaryType type, const std::vector<std::string>& words);
};
