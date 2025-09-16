#include "WordUtils.h"

std::vector<std::string> WordUtils::Setup()
{
    // at-least 2-3 words for each letter a-z
    std::vector<std::string> words = {
        "apple", "ant", "apricot", "avocado", "anchor", "ability", // a
        "banana", "bat", "boat", "berry", "bison", // b
        "cat", "car", "cake", "candle", "camel","capability", // c
        "dog", "door", "duck", "daisy", "drum", // d
        "elephant", "ear", "egg", "eagle", "engine", // e
        "fish", "fan", "fork", "fig", "flute", // f
        "goat", "game", "grape", "guitar", "glove", // g
        "hat", "horse", "house", "hammer", "hill", // h
        "ice", "iron", "igloo", "ink", "island", // i
        "jacket", "jam", "jungle", "jewel", "jar", // j
        "kite", "king", "kangaroo", "kiwi", "kettle", // k
        "lion", "lamp", "leaf", "lemon", "lizard", // l
        "monkey", "moon", "mouse", "mango", "maple", // m
        "nose", "net", "nail", "nest", "needle", // n
        "orange", "owl", "ocean", "olive", "octopus", // o
        "pig", "pen", "pear", "peach", "piano", // p
        "queen", "quilt", "quiz", "quail", "quart", // q
        "rat", "ring", "rose", "robot", "rocket", // r
        "sun", "sock", "star", "sand", "snake", // s
        "tree", "toy", "train", "tiger", "table", // t
        "umbrella", "unicorn", "urn", "uniform", "utensil", // u
        "van", "vase", "vine", "violin", "volcano", // v
        "wolf", "wall", "water", "whale", "wheel", // w
        "xylophone", "xenon", "xerox", "xylem", "x-ray", // x
        "yak", "yarn", "yellow", "yogurt", "yard", // y
        "zebra", "zero", "zoo", "zip", "zone" // z
    };
    return words;
}
