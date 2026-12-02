#ifndef CAESAR_H
#define CAESAR_H

#include <string>

std::string encrypt(std::string file_source, int key);
std::string decrypt(std::string file_source,  int key);

#endif //CAESAR_H

