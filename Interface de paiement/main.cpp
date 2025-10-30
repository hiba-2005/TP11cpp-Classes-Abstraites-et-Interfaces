
#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Paiement {
public:
    virtual ~Paiement() = default;
    virtual void effectuerPaiement(double montant) const = 0; // pure
};

class PaiementCarte : public Paiement {
public:
    void effectuerPaiement(double montant) const override {
        cout << "Paiement de " << montant << " DH par carte bancaire.\n";
    }
};

class PaiementEspece : public Paiement {
public:
    void effectuerPaiement(double montant) const override {
        cout << "Paiement de " << montant << " DH en especes.\n";
    }
};

int main() {
    cout << "=== Exercice 2 : Interface de paiement ===\n";
    vector<unique_ptr<Paiement>> modes;
    modes.push_back(make_unique<PaiementCarte>());
    modes.push_back(make_unique<PaiementEspece>());
    modes.push_back(make_unique<PaiementCarte>());

    double montants[] = {120.0, 75.5, 999.9};
    for (size_t i = 0; i < modes.size(); ++i) {
        modes[i]->effectuerPaiement(montants[i % 3]);
    }
    return 0;
}
