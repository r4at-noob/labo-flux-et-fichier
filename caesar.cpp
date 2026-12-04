#include "caesar.h"

#include <iostream>
#include <string>

using namespace std;

string decrypt(const string& line, const int key) {
    return encrypt(line, -key);
}

string encrypt(const string& line, const int key) {
    string caesared_line;

    for (char c : line) {
        bool low_case = c >= 97 && c <=122;
        bool upp_case = c >= 65 && c <=90;

        if (low_case || upp_case) {
            c += key;
        }
        caesared_line += c;
    };
    return caesared_line;
}
