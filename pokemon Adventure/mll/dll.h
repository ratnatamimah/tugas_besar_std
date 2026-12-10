#ifndef DLL_H
#define DLL_H

#include "mll.h"

struct NodeParty {
    int idPokemon;
    NodeParty* prev;
    NodeParty* next;
};

// Variabel DLL
extern NodeParty* headParty;
extern NodeParty* tailParty;
extern int partyCount;
extern int activePokemonID;

// Subprogram dasar DLL
void createPartyList();
void insertLast(int id);
void deleteNode(int id);
NodeParty* searchById(int id);
void swapNode(int id1, int id2);
void traversalForward();
void traversalBackward();

// Party Management
void addToParty();
void removeFromParty();
void swapPartyPosition();
void setActivePokemon();
void displayParty();
void viewActivePokemon();

#endif
