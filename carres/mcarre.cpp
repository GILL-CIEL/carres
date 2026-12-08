#include "carre.h"
using namespace std;
int main() {
    CCarre c1;
    c1.Setsx(10);
    c1.Setsy(20);
    c1.Setcote(50);
    c1.Afficher();
    c1.Deplacer(15, -5);
    c1.Afficher();

    cout << "Valeurs Get -> sx = " << c1.Getsx() << endl;
    cout << ", sy = " << c1.Getsy() << endl;
    cout << ", cote = " << c1.GetCote() << endl;
    cout << "Surface du carre : " << c1.Surface() << endl;
    cout << "Perimetre du carre : " << c1.Perimetre() << endl << endl;
    if (c1.EstDansCarre(10, 10)) {
        cout << "Le point (10, 10) est dans le carre." << endl;
    }
    else {
        cout << "Le point (10, 10) n'est pas dans le carre." << endl;
    }
    cout << endl;
    return 0;
}