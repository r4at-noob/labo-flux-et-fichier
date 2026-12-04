#include "caesar.h"

#include <iostream>
#include <string>

std::string decrypt(const std::string& line, const int key) {
    return encrypt(line, -key);
}

std::string encrypt(const std::string& line, const int key) {
    std::string caesared_line;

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
