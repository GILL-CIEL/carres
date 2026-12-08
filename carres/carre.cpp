#include "carre.h"

int CCarre::Getsx() {
    return sx;
}

int CCarre::Getsy() {
    return sy;
}

int CCarre::GetCote() {
    return cote;
}

void CCarre::Setsx(int sx1) {
    sx = sx1;
}

void CCarre::Setsy(int sy1) {
    sy = sy1;
}

void CCarre::Setcote(int cote1) {
    cote = cote1;
}

void CCarre::Afficher() {
    std::cout << "Carre -> sx = " << sx
        << ", sy = " << sy
        << ", cote = " << cote << std::endl;


}

void CCarre::Deplacer(int dx, int dy) {
    sx = sx + dx;
    sy = sy + dy;
}

int CCarre::Surface() {
    return cote * cote;
}
int CCarre::Perimetre() {
    return 4 * cote;
}
bool CCarre::EstDansCarre(int px, int py) {
    return (px >= sx && px <= sx + cote) && (py >= sy && py <= sy + cote);
}