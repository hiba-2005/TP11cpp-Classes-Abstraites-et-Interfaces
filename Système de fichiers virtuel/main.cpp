// Ex4/main.cpp
#include <iostream>
#include <string>
#include <vector>
#include <memory>
#include <limits>
using namespace std;

class NoeudFichier {
public:
    virtual ~NoeudFichier() = default;
    virtual string nom() const = 0;
    virtual int taille() const = 0; // pure: taille en octets
};

class Fichier : public NoeudFichier {
    string m_nom;
    int m_taille;
public:
    Fichier(string n, int t) : m_nom(std::move(n)), m_taille(t) {}
    string nom() const override { return m_nom; }
    int taille() const override { return m_taille; }
};

class Dossier : public NoeudFichier {
    string m_nom;
    vector<unique_ptr<NoeudFichier>> enfants;
public:
    explicit Dossier(string n) : m_nom(std::move(n)) {}
    string nom() const override { return m_nom; }
    int taille() const override {
        int sum = 0;
        for (auto& e : enfants) sum += e->taille();
        return sum;
    }
    void ajouter(unique_ptr<NoeudFichier> nf) { enfants.push_back(std::move(nf)); }
    const vector<unique_ptr<NoeudFichier>>& get() const { return enfants; }
    vector<unique_ptr<NoeudFichier>>& get() { return enfants; }
};

static void clearInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

static void lister(const Dossier& d) {
    cout << "\nContenu de \"" << d.nom() << "\" (taille cumulee = " << d.taille() << " o):\n";
    const auto& v = d.get();
    if (v.empty()) { cout << "(vide)\n"; return; }
    for (size_t i = 0; i < v.size(); ++i) {
        cout << i << ") " << v[i]->nom() << "  [";
        // tentative de dynamic_cast pour indiquer le type
        if (dynamic_cast<const Dossier*>(v[i].get())) cout << "Dossier";
        else cout << "Fichier (" << v[i]->taille() << " o)";
        cout << "]\n";
    }
}

int main() {
    cout << "=== Exercice 4 : Systeme de fichiers virtuel ===\n";
    Dossier racine("root");

    int choix = -1;
    while (choix != 0) {
        cout << "\nMenu:\n"
             << "1) Ajouter un fichier a la racine\n"
             << "2) Ajouter un sous-dossier a la racine\n"
             << "3) Ajouter un fichier dans un sous-dossier (par index)\n"
             << "4) Lister le contenu de la racine\n"
             << "5) Afficher la taille d'un sous-dossier (par index)\n"
             << "0) Quitter\n"
             << "Votre choix: ";
        if (!(cin >> choix)) { clearInput(); continue; }
        clearInput();

        if (choix == 1) {
            string nom; int t;
            cout << "Nom du fichier: "; getline(cin, nom);
            cout << "Taille (octets): "; if (!(cin >> t) || t < 0) { clearInput(); cout << "Taille invalide.\n"; continue; }
            clearInput();
            racine.ajouter(make_unique<Fichier>(nom, t));
            cout << "Fichier ajoute.\n";
        } else if (choix == 2) {
            string nom;
            cout << "Nom du sous-dossier: "; getline(cin, nom);
            racine.ajouter(make_unique<Dossier>(nom));
            cout << "Sous-dossier cree.\n";
        } else if (choix == 3) {
            lister(racine);
            cout << "Index du sous-dossier: ";
            size_t idx;
            if (!(cin >> idx)) { clearInput(); cout << "Index invalide.\n"; continue; }
            clearInput();
            auto& enfants = racine.get();
            if (idx >= enfants.size()) { cout << "Hors limites.\n"; continue; }
            auto* d = dynamic_cast<Dossier*>(enfants[idx].get());
            if (!d) { cout << "Ce n'est pas un dossier.\n"; continue; }
            string nom; int t;
            cout << "Nom du fichier: "; getline(cin, nom);
            cout << "Taille (octets): "; if (!(cin >> t) || t < 0) { clearInput(); cout << "Taille invalide.\n"; continue; }
            clearInput();
            d->ajouter(make_unique<Fichier>(nom, t));
            cout << "Fichier ajoute dans le sous-dossier.\n";
        } else if (choix == 4) {
            lister(racine);
        } else if (choix == 5) {
            lister(racine);
            cout << "Index du sous-dossier a mesurer: ";
            size_t idx;
            if (!(cin >> idx)) { clearInput(); cout << "Index invalide.\n"; continue; }
            clearInput();
            auto& enfants = racine.get();
            if (idx >= enfants.size()) { cout << "Hors limites.\n"; continue; }
            auto* d = dynamic_cast<Dossier*>(enfants[idx].get());
            if (!d) { cout << "Ce n'est pas un dossier.\n"; continue; }
            cout << "Taille du dossier \"" << d->nom() << "\" = " << d->taille() << " octets\n";
        } else if (choix == 0) {
            cout << "Au revoir !\n";
        } else {
            cout << "Choix invalide.\n";
        }
    }
    return 0;
}
