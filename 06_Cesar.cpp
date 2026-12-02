//
// Created by matti on 02.12.2026.
//
#include <iostream>
#include <fstream>
#include <string>
#include "Chiffrage.h"

using namespace std;

int main(){

    int key = 0;
    cout << "entrer une key : ";
    cin >> key;

    string infile;;

    cout << "entrer le nom du fichier à chiffrer : ";
    cin >> infile;

    string outfile;

    cout << "entrer le nom du fichier de destination : ";
    cin >> outfile;

    Chiffrage(infile,outfile,key);




}