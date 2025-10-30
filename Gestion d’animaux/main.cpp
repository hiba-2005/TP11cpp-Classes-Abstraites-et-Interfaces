// Ex3/main.cpp
#include <iostream>
#include <vector>
#include <memory>
using namespace std;

class Animal {
public:
    virtual ~Animal() = default;
    virtual void crier() const = 0; // pure
    void info() const { cout << "Je suis un animal.\n"; }
};

class Chien : public Animal {
public:
    void crier() const override { cout << "Wouf !\n"; }
};

class Chat : public Animal {
public:
    void crier() const override { cout << "Miaou !\n"; }
};

class Vache : public Animal {
public:
    void crier() const override { cout << "Meuh !\n"; }
};

int main() {

    vector<unique_ptr<Animal>> zoo;
    zoo.push_back(make_unique<Chien>());
    zoo.push_back(make_unique<Chat>());
    zoo.push_back(make_unique<Vache>());

    for (auto& a : zoo) {
        a->info();
        a->crier();
    }
    return 0;
}
