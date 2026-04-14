#include <string>

using namespace::std;

class Impi {
    private:
    string parola;
    string impiccato;
    string lettere;
    int max = 7;
    public:
    Impi(string p);
    string getParola();
    string getLettere();
    string getImpiccato();
    int putChar(char c);
    int getTentativi();
};
