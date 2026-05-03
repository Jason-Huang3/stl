// Jason Huang
// CIS 1202 501
// May 1, 2026
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

char character(char, int);

int main() {
    try {
        char output = character('a', 1);
        cout << output;
    }
    catch (string invalidCharacterException) {
        cout << "temp";
    }
    return 0;
}

char character(char start, int offset) {
    if(isalpha(start) == 0) {
        string invalidCharacterException = "Character not a letter.";
        throw invalidCharacterException;
    }
    if(isalpha(start+offset)) {
        string invalidRangeException = "Character after offset is not a letter";
        throw invalidRangeException;
    }
    return (start+offset);
}