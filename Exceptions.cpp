// Jason Huang
// CIS 1202 501
// May 1, 2026
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

class invalidCharacterException {

};

class invalidRangeException {

};

char character(char, int);

int main() {
    try {
        char output = character('A', 32);
        cout << output;
    }
    catch (invalidCharacterException) {
        cout << "Character not a letter.";
    }
    catch (invalidRangeException) {
        cout << "Character after offset is not a letter or does not match case with starting letter.";
    }
    return 0;
}

char character(char start, int offset) {
    if(isalpha(start) == 0) {
        throw invalidCharacterException();
    }
    if(isalpha(start+offset) == 0) {
        throw invalidRangeException();
    }
    if(((isupper(start) == 0) and (isupper(start+offset) != 0)) or ((islower(start) == 0) and (islower(start+offset) != 0))) {
        throw invalidRangeException();
    }
    return (start+offset);
}