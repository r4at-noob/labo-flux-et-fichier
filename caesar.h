#ifndef CAESAR_H
#define CAESAR_H

#include <string>

std::string encrypt(const std::string& line, int key);
std::string decrypt(const std::string& line, int key);

#endif //CAESAR_H

