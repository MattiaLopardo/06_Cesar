//
// Created by matti on 02.12.2026.
//
#include "Chiffrage.h"
#include <stdexcept>
#include <fstream>

using namespace std;

void Chiffrage(const string& clair, const string& chiffre,int key) {

    if (key < 0 or key > 25) {
        throw std::invalid_argument("key invalide");
    }
    //Couvre le cas où la fonction est appelée pas depuis le main et avec key = 0.
    if (key == 0) {
        return;
    }

    ifstream f_in;
    ofstream f_out;
    f_in.open("../fichiers_txt/" + clair + ".txt");

    if (!f_in.is_open()) {

        throw std::runtime_error("Impossible d'ouvrir le fichier " + clair + "!");
    }

    f_out.open("../fichiers_txt/" + chiffre + ".txt");

    if (!f_out.is_open()) {

        throw std::runtime_error("Impossible d'ouvrir le fichier " + chiffre + "!");
    }

    string line;
    while (getline(f_in, line)) {
        for (char& c : line) {
            if (c >= 'A' && c <= 'Z') {
                c = static_cast<char>('A' + (c - 'A' + key)% 26);
            }else if (c >= 'a' && c <= 'z') {
                c = static_cast<char>('a' + (c - 'a' + key)% 26);
            }

        }

        f_out << line;
        if (!f_in.eof()) {
            f_out << endl;
        }
    }


    f_in.close();
    f_out.close();


}