#include <iostream>
#include <vector>
#include "livre.h"
#include "livre.cpp"
#include "categorie.h"
#include "categorie.cpp"
#include "arbre.h"

using namespace std;

int main(){
    //racine de arbre
    categorie biblio(vector<char>{'B','i','b','l','i','o'});
    arbre<categorie> arbre(biblio);

    // ajout de Categories
    noeud<categorie>* romans = arbre.ajouterenfant(arbre.getracine(),categorie(vector<char>{'f','1'}));
    noeud<categorie>* science = arbre.ajouterenfant(arbre.getracine(),categorie(vector<char>{'f','2'}));
    //ajout de livres
    romans->data.ajouterlivre(livre(1,"prepa","mi"));
    science->data.ajouterlivre(livre(2,"genie","logiciel"));
    //affichage
    arbre.afficher(arbre.getracine());

    cout << "\nSauvegarde des livres dans f1.txt...\n";
    romans->data.savefile("f1.txt");

    cout << "\nSauvegarde des livres dans f2.txt...\n";
    science->data.savefile("f2.txt");
    return 0;
}