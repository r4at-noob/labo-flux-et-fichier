#ifndef FICHIER_ET_FLUX_FILE_H
#define FICHIER_ET_FLUX_FILE_H

#include <string>

void write_file(const std::string& file_name, const std::string& content);
std::string get_file_content(const std::string& file_name);

#endif //FICHIER_ET_FLUX_FILE_H
