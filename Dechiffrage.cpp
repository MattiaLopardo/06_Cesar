//
// Created by matti on 04.12.2026.
//
#include "Dechiffrage.h"
#include <stdexcept>
#include <fstream>

using namespace std;

void Dechiffrage(const std::string& chiffre, const std::string& dechiffre,int key) {

    ifstream f;
    ofstream f_out;
    f.open("C:/Users/matti/CLionProjects/06_Cesar/fichiers_txt/" + chiffre + ".txt");

    if (!f.is_open()) {

        throw std::runtime_error("Impossible d'ouvrir le fichier " + chiffre + "!");
    }

    f_out.open("C:/Users/matti/CLionProjects/06_Cesar/fichiers_txt/" + dechiffre + ".txt");

    if (!f_out.is_open()) {

        throw std::runtime_error("Impossible d'ouvrir le fichier " + dechiffre + "!");
    }

    if (key < 0 or key > 25) {
        throw std::invalid_argument("key invalide");
    }

    string line;
    while (getline(f, line)) {
        for (char& c : line) {
            if (c >= 'A' && c <= 'Z') {
                c = static_cast<char>('Z' - ('Z' - c + key)% 26);
            }else if (c >= 'a' && c <= 'z') {
                c = static_cast<char>('z' - ('z' - c + key)% 26);
            }

        }

        f_out << line;
        if (!f.eof()) {
            f_out << endl;
        }
    }


    f.close();
    f_out.close();



}


