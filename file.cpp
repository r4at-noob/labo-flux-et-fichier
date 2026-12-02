#include "file.h"

#include <filesystem>
#include <string>
#include <fstream>

void write_file(const std::string& file_name, const std::string& content) {
    std::ofstream file(file_name, std::ios::trunc); //std::ios::in | std::ios::out |

    if (!file.is_open()) {
        throw std::runtime_error("Unable to open the file");
    }

    file << content << std::endl; //overwrite the file

    file.close();
}

std::string get_file_content(const std::string& file_name) {
    std::ifstream file(file_name);
    if (!file.is_open()) {
        throw std::runtime_error("Unable to open the file");
    }
    std::string content;
    while (!file.eof()) {
        std::string line;
        std::getline(file, line);
        content += line + "\n";
    }
    file.close();
    return content;
}