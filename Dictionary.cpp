#include "Dictionary.h"
#include "SimpleDictionary.h"
#include "AbstractDictionary.h"
#include <algorithm>

// Factory implementation
#include "OptimizedDictionary.h"
AbstractDictionary* DictionaryFactory::create(DictionaryType type, const std::vector<std::string>& words)
{
    if (type == DictionaryType::Simple)
    {
        return new SimpleDictionary(words);
    }
    else
    {
        return new OptimizedDictionary(words);
    }
}
