
#include <iostream>
#include <vector>
#include <string>
#include "Dictionary.h"
#include "AbstractDictionary.h"
#include "WordUtils.h"
#include "AutoCorrect.h"

int main()
{
    std::vector<std::string> allWords = WordUtils::Setup();
    // Choose dictionary type: Simple or Optimized
    DictionaryType dictType = DictionaryType::Optimized; // Change to Optimized for trie
    AbstractDictionary* dict = DictionaryFactory::create(dictType, allWords);
    AutoCorrect autocorrect(*dict);
    std::string input;
    std::cout << "Enter a word: ";
    std::cin >> input;
    std::vector<std::string> suggestions = autocorrect.suggest(input, 3);
    std::cout << "Did you mean: ";
    for (size_t i = 0; i < suggestions.size(); ++i)
    {
        std::cout << suggestions[i];
        if (i < suggestions.size() - 1)
        {
            std::cout << ", ";
        }
    }
    std::cout << "?" << std::endl;
    delete dict;
    return 0;
}
