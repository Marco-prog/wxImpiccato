#include <string>
#include "impi.h"

Impi::Impi(string p) {
    parola = p;
    lettere = "";
    for (int i=0; i < parola.length(); i++) {
        impiccato.insert(i,"-");
    }
}

string Impi::getParola() {
    return parola;
}

string Impi::getLettere() {
    return lettere;
}

string Impi::getImpiccato(){
    return impiccato;
}

int Impi::putChar(char c) {
    lettere.push_back(c);
    bool g = false;
    for (int i=0; i < parola.length(); i++)
        if (parola[i] == c) {
            impiccato[i] = c;
            g = true;
        }
    if (!g) max--;
    return g;
}

int Impi::getTentativi() {
    return max;
}