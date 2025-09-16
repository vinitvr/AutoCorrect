# AutoCorrect Demo (C++)

This project demonstrates an auto-correct feature using approximate string matching (edit distance) algorithms, inspired by Skiena's Algorithm Design Manual.

## Features
- Suggests the top 3 closest words from a dictionary for a given input
- Supports both map-based and trie-based dictionary implementations
- Easily extensible to use larger or external word lists

## How to Build

1. Make sure you have a C++17 compatible compiler (e.g., g++).
2. Run:
   ```bash
   make
   ```

## How to Run

After building, run:
```bash
./autocorrect_demo
```
Enter a word when prompted to see auto-correct suggestions.

## How to Clean

To remove the executable and object files:
```bash
make clean
```

## Customization
- To use a larger dictionary, update `WordUtils.cpp` or load from a file.
- To switch between Simple and Optimized dictionary, change the `DictionaryType` in `AutoCorrectDemo.cpp`.

## File Structure
- `AutoCorrectDemo.cpp` - Main demo application
- `SimpleDictionary.*` - Map-based dictionary
- `OptimizedDictionary.*` - Trie-based dictionary
- `WordUtils.*` - Utility for word list setup
- `StringUtils.*` - Edit distance calculation
- `AutoCorrect.*` - Auto-correct logic
- `Makefile` - Build instructions

## License
GNU GENERAL PUBLIC LICENSE, Open source, for educational/demo use.
