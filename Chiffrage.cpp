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

    f.open("C:/Users/matti/CLionProjects/06_Cesar/fichiers_txt/" + infile + ".txt");
    f_out.open("C:/Users/matti/CLionProjects/06_Cesar/fichiers_txt/" + outfile + ".txt");


    while (f) {
        string line;
        getline(f, line);
        for (char& c : line) {
            if ((c >= 65 and c <= 90) or  (c >= 97 and c <= 122)) {
                //if (c + key > 90) {
                    //key = (c+key)%90;
                    c = static_cast<char>((int)c + key);
               // }
                //else if (c + key > 122) {
                 //   key = (c+key)%122;
                  //  c = static_cast<char>((int)c + key);
                //}
            }
        }

        f_out << line << endl;
    }


    f.close();
    f_out.close();


}