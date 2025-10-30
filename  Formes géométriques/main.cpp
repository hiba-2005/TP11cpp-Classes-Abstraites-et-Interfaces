// Ex1/main.cpp
#include <iostream>
#include <vector>
#include <memory>
#include <cmath>
using namespace std;

class Forme {
public:
    virtual ~Forme() = default;
    virtual double aire() const = 0; // méthode pure
};

class Cercle : public Forme {
    double r;
public:
    explicit Cercle(double rayon) : r(rayon) {}
    double aire() const override { return M_PI * r * r; }
};

class Rectangle : public Forme {
    double L, l;
public:
    Rectangle(double longueur, double largeur) : L(longueur), l(largeur) {}
    double aire() const override { return L * l; }
};

int main() {
    cout << "=== Exercice 1 : Formes geometriques ===\n";
    int n;
    cout << "Combien de formes ? ";
    if (!(cin >> n) || n <= 0) { cout << "Valeur invalide.\n"; return 1; }

    vector<unique_ptr<Forme>> formes;
    formes.reserve(n);

    for (int i = 0; i < n; ++i) {
        cout << "\nForme #" << (i+1) << " (1=Cercle, 2=Rectangle) : ";
        int choix; cin >> choix;
        if (choix == 1) {
            double r; cout << "Rayon = "; cin >> r;
            formes.push_back(make_unique<Cercle>(r));
        } else if (choix == 2) {
            double L, l; cout << "Longueur = "; cin >> L; cout << "Largeur = "; cin >> l;
            formes.push_back(make_unique<Rectangle>(L, l));
        } else {
            cout << "Choix invalide, on saute.\n";
        }
    }

    cout << "\n--- Aires des formes ---\n";
    for (size_t i = 0; i < formes.size(); ++i) {
        cout << "Forme[" << i << "] -> aire = " << formes[i]->aire() << '\n';
    }
    return 0;
}
