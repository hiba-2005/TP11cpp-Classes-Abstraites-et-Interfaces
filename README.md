# 🧩 TP11 — Classes Abstraites et Interfaces  
**Cours : Programmation Orientée Objet (C++)**

---

## 🎯 Objectifs pédagogiques
Ce TP a pour but de consolider la compréhension des **classes abstraites** et du **polymorphisme** en C++.  
L’étudiant apprendra à :
- Définir des **méthodes virtuelles pures** (`=0`) pour créer des classes abstraites.
- Implémenter le **polymorphisme dynamique** avec des pointeurs sur classes de base.
- Utiliser le concept d’**interface** pour simuler des comportements génériques.
- Manipuler des **tableaux de pointeurs d’objets abstraits**.
- Concevoir un système hiérarchique complet à partir d’une **classe abstraite racine**.

---

## 📁 Structure du projet
````
TP11/
│
├── Formes géométriques/
│ └── main.cpp
│
├── Interface de paiement/
│ └── main.cpp
│
├── Gestion d’animaux/
│ └── main.cpp
│
└── Système de fichiers virtuel/
└── main.cpp
````

## ⚙️ Exercice 1 — Formes géométriques (classe abstraite)

### **Énoncé :**
Créer une classe abstraite `Forme` avec une méthode virtuelle pure :
```cpp
virtual double aire() const = 0;
````
Puis créer deux classes dérivées :

Cercle (rayon)

Rectangle (longueur, largeur)

Demander à l’utilisateur de saisir les dimensions et afficher les aires de toutes les formes.

### Objectif :
Découvrir la notion de classe abstraite et de polymorphisme à travers les formes géométriques.

Résultat visuel
<div align="center"> <img src="image/Exercice1.jpg" alt="Résultat Exercice 1" width="1000"/> <p><em>Figure 1</em></p> </div>

## 💳 Exercice 2 — Interface de paiement (abstraction)
### Énoncé :

Créer une classe abstraite Paiement avec une méthode pure :
````
virtual void effectuerPaiement(double montant) const = 0;

````
####  Puis deux sous-classes :

-PaiementCarte → affiche « Paiement de X DH par carte bancaire. »

-PaiementEspece → affiche « Paiement de X DH en espèces. »

Créer un tableau de pointeurs vers Paiement et simuler plusieurs paiements.

### Objectif :

Comprendre le polymorphisme d’interface et les classes dérivées concrètes.

Résultat visuel
<div align="center"> <img src="image/Exercice2.jpg" alt="Résultat Exercice 2" width="1000"/> <p><em>Figure 2</em></p> </div>

# 🐾 Exercice 3 — Gestion d’animaux (classe abstraite + méthode non abstraite)

##Énoncé :

Créer une classe abstraite Animal avec :

-une méthode pure void crier() const = 0;

-une méthode non abstraite void info() const affichant "Je suis un animal."

Créer ensuite les classes concrètes :

 -Chien → « Wouf ! »

 -Chat → « Miaou ! »

 -Vache → « Meuh ! »

Instancier plusieurs animaux dans un vecteur de pointeurs et appeler les méthodes.

### Objectif :

Appliquer l’héritage abstrait et redéfinir des comportements spécifiques selon le type d’animal.

Résultat visuel
<div align="center"> <img src="image/Exercice3.jpg" alt="Résultat Exercice 3" width="1000"/> <p><em>Figure 3</em></p> </div>

## 🗂️ Exercice 4 — Système de fichiers virtuel (abstraction + composition)

### Énoncé :

Créer une classe abstraite`` NoeudFichier ``avec :
````
virtual string nom() const = 0;
virtual int taille() const = 0;
````

Implémenter deux classes :

-``Fichier`` (nom, taille)

-``Dossier ``(nom, liste de NoeudFichier*)
La taille d’un dossier est la somme des tailles de ses enfants.

Ajouter un petit menu permettant :

-d’ajouter des fichiers et sous-dossiers ;

-d’ajouter un fichier dans un sous-dossier ;

-d’afficher la taille totale.

### Objectif :

Mettre en pratique l’abstraction avec une structure hiérarchique (concept de composite).

Résultat visuel
<div align="center"> <img src="image/Exercice4.1.jpg" alt="Résultat Exercice 4.1" width="1000"/> <p><em>Figure 4.1</em></p> </div>
Résultat visuel
<div align="center"> <img src="image/Exercice4.2.jpg" alt="Résultat Exercice 4.2" width="1000"/> <p><em>Figure 4.2</em></p> </div>

### Compilation

Sous Code::Blocks

Crée un projet console C++ par exercice.

Copie le code correspondant dans main.cpp.

Appuie sur F9 pour compiler et exécuter.
