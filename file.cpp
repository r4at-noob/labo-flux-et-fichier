#include "file.h"

#include <filesystem>
#include <fstream>

void write_file(const std::string& file_name, const std::string& content) {
    std::ofstream file(file_name, std::ios::trunc); //std::ios::in | std::ios::out |

    if (!file.is_open()) {
        throw std::runtime_error("Unable to open the file");
    }

    file << content << std::endl; //overwrite the file

    file.close();
}
