#ifndef MLL_H
#define MLL_H

#include <iostream>
#include <string>
using namespace std;

// Node Child
struct NodeForm {
    int idSpecies;
    string namaSpecies;
    string tipeSpecies;
    int stage;
    int evolveFrom;
    int levelEvolution;
    string statusForm;
    NodeForm* next;
};

// Node Parent
struct NodePokemon {
    int idPokemon;
    int idSpecies;
    string namaPokemon;
    string tipePokemon;
    int level;
    int exp;
    NodeForm* firstForm;
    NodePokemon* next;
};

// Variabel MLL
extern NodePokemon* headCollection;
extern int nextIdPokemon;

// Subprogram dasar MLL
void createList();
void insertLastParent(NodePokemon* p);
void insertLastChild(NodePokemon* p, NodeForm* c);

NodePokemon* searchParentById(int id);
NodePokemon* searchParentByName(string nama);
NodeForm* searchChildBySpecies(NodePokemon* p, int id);

void deleteParentById(int id);
void deleteAllChild(NodePokemon* p);
void traversalParent();
void traversalChild(NodePokemon* p);

// Collection
void addPokemon();
void displayCollection();
void viewPokemonDetail();
void deletePokemon();

// Training
void trainPokemon();
void viewTrainingStatus();

// Evolution
void displayEvolutionPath();
bool findEvolutionOptions(NodePokemon* p);
void evolvePokemon();

#endif
