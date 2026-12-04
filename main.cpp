#include "caesar.h"
#include "file.h"

#include <iostream>
#include <string>

void caesar(const int key, const bool isDecrypt) {
    std::cout << (isDecrypt ? "Fichier a dechiffrer :" : "Fichier a chiffrer :");

    std::string input_file_path;
    std::cin >> input_file_path;
    const std::string content = get_file_content(input_file_path);

    std::cout << "Fichier de sortie :";
    std::string output_file_path;
    std::cin >> output_file_path;

    const std::string crypted_content = (isDecrypt ? decrypt(content, key) : encrypt(content, key));
    write_file(output_file_path, crypted_content);

    std::cout << "Texte " << (isDecrypt ? "dechiffre" : "chiffre") << " enregistre dans " << output_file_path << std::endl;
}

int main () {
    constexpr int key = 3;
    if constexpr (key == 0) {
        std::cout << "Clef nulle : aucun fichier de sortie produit.\n";
        return 1;
    }
    try {
        if constexpr (key < 0 || key > 25) {
            throw std::invalid_argument("Invalid key");
        }
    } catch (std::invalid_argument& e) {
        std::cout << e.what() << std::endl;
    }

    std::cout << "0) Chiffrer un fichier.\n";
    std::cout << "1) Dechiffrer un fichier.\n";
    std::cout << "2) Arreter le programme\n";

    int option = 0;
    do {
        try {
            std::cout << "Choix :";
            std::cin >> option;

            if (option == 0 || option == 1) {
                caesar(key, option);
            } else if (option != 2) {
                std::cout << "Choix invalide\n";
            }
        } catch (std::exception& e) {
            std::cout << e.what() << std::endl;
        }
    } while (option != 2);
}