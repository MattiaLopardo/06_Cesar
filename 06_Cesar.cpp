//
// Created by matti on 02.12.2026.
//
#include <iostream>
#include <fstream>
#include <string>
#include "Chiffrage.h"
#include "Dechiffrage.h"
#include <windows.h>

using namespace std;

int main(){

    SetConsoleOutputCP(CP_UTF8); // Permet d'afficher des lettres accentuées
    int key = 25;

    if (key == 0) {
        cout << "Clé nulle : aucun fichier de sortie produit." << endl;
        return 1;
    }

    const string clair = "clair";

    const string chiffre = "chiffre";

    const string dechiffre = "dechiffre";


    try {
        Chiffrage(clair,chiffre,key);
        cout << "Texte chiffré enregistré dans chiffre.txt." << endl;
    }
    catch (std::runtime_error& e) {
        cout << e.what() << endl;
    }
    catch (std::invalid_argument& e) {
        cout << e.what() << endl;
    }

    try {
        Dechiffrage(chiffre, dechiffre, key);
        cout << "Texte déchiffré enregistré dans dechiffre.txt." << endl;
    }
    catch (std::runtime_error& e) {
        cout << e.what() << endl;
    }
    catch (std::invalid_argument& e) {
        cout << e.what() << endl;
    }

    return 0;

}