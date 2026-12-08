#pragma once
class CCarre {
private:
    int sx;   // Abscisse du sommet supérieur gauche
    int sy;   // Ordonnée du sommet supérieur gauche 
    int cote; // Longueur du côté du carré 
public:

    // Retourne la position horizontale (X) du carré
    // Entrée : aucune
    // Sortie : valeur de sx (entier)
    int Getsx();

    // Retourne la position verticale (Y) du carré
    // Entrée : aucune
    // Sortie : valeur de sy (entier)
    int Getsy();

    // Retourne la longueur du côté du carré
    // Entrée : aucune
    // Sortie : valeur de cote (entier)
    int GetCote();

    // Calcule et retourne la surface du carré
    // Entrée : aucune
    // Sortie : surface en pixels carrés (entier)
    int Surface();

    // Définit la position horizontale (X) du carré
    // Entrée : sx1 (nouvelle position X en pixels)
    // Sortie : aucune
    void Setsx(int sx1);

    // Définit la position verticale (Y) du carré
    // Entrée : sy1 (nouvelle position Y en pixels)
    // Sortie : aucune
    void Setsy(int sy1);

    // Définit la taille du côté du carré
    // Entrée : cote1 (nouvelle longueur en pixels)
    // Sortie : aucune
    void Setcote(int cote1);

    // Affiche la position et la taille du carré dans la console
    // Entrée : aucune
    // Sortie : aucune
    void Afficher();

    // Déplace le carré de dx en X et dy en Y
    // Entrée : dx (déplacement horizontal), dy (déplacement vertical)
    // Sortie : aucune
    void Deplacer(int dx, int dy);

    // Calcule et retourne le périmètre du carré
    // Entrée : aucune
    // Sortie : périmètre en pixels (entier)
    int Perimetre();

    // Indique si le point (px, py) se trouve à l'intérieur ou sur le bord du carré
    // Entrée : px (abscisse du point), py (ordonnée du point)
    // Sortie : true si le point est dans le carré, false sinon
    bool EstDansCarre(int px, int py);


};