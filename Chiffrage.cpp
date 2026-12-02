//
// Created by matti on 02.12.2026.
//
#include "Chiffrage.h"
#include <stdexcept>
#include <fstream>

using namespace std;

void Chiffrage(const string& infile, const string& outfile,int key) {

    ifstream f;
    ofstream f_out;
    if (key == 0) {
        return;
    }
    else if (key < 0 or key > 25) {
        throw invalid_argument("key invalide");
    }

    f.open(infile);
    f_out.open(outfile);


    while (f) {
        string line;
        getline(f, line);

        for (char c : line) {
            if (c >= 65 and c <= 90 or  c >= 97 and c <= 122) {
                c += key;
            }
        }

        f_out << line << endl;
    }





}