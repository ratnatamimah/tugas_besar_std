#include "dll.h"

NodeParty* headParty = nullptr;
NodeParty* tailParty = nullptr;

int partyCount = 0;
int activePokemonID = -1;

// Membuat list kosong
void createPartyList() {
    headParty = nullptr;
    tailParty = nullptr;
    partyCount = 0;
    activePokemonID = -1;
}

// Search anggota Party
NodeParty* searchById(int id) {
    NodeParty* p = headParty;

    while (p != nullptr) {
        if (p->idPokemon == id) {
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

// Insert last DLL
void insertLast(int id) {
    if (searchParentById(id) == nullptr ||
        searchById(id) != nullptr ||
        partyCount >= 6) {
        return;
    }

    NodeParty* p = new NodeParty;

    p->idPokemon = id;
    p->prev = tailParty;
    p->next = nullptr;

    if (headParty == nullptr) {
        headParty = p;
        tailParty = p;
    } else {
        tailParty->next = p;
        tailParty = p;
    }

    partyCount++;

    if (activePokemonID == -1) {
        activePokemonID = id;
    }
}

// Delete node DLL
void deleteNode(int id) {
    NodeParty* p = searchById(id);

    if (p == nullptr) {
        return;
    }

    if (p->prev != nullptr) {
        p->prev->next = p->next;
    } else {
        headParty = p->next;
    }

    if (p->next != nullptr) {
        p->next->prev = p->prev;
    } else {
        tailParty = p->prev;
    }

    delete p;
    partyCount--;

    if (headParty == nullptr) {
        activePokemonID = -1;
    } else if (activePokemonID == id) {
        activePokemonID = headParty->idPokemon;
    }
}

// Menampilkan Party dari depan
void traversalForward() {
    NodeParty* p = headParty;

    while (p != nullptr) {
        NodePokemon* pokemon =
            searchParentById(p->idPokemon);

        if (pokemon != nullptr) {
            cout << pokemon->idPokemon << " - "
                 << pokemon->namaPokemon
                 << " | Level: " << pokemon->level;

            if (p->idPokemon == activePokemonID) {
                cout << " [ACTIVE]";
            }

            cout << endl;
        }

        p = p->next;
    }
}

// Menampilkan Party dari belakang
void traversalBackward() {
    NodeParty* p = tailParty;

    while (p != nullptr) {
        NodePokemon* pokemon =
            searchParentById(p->idPokemon);

        if (pokemon != nullptr) {
            cout << pokemon->idPokemon << " - "
                 << pokemon->namaPokemon
                 << " | Level: " << pokemon->level;

            if (p->idPokemon == activePokemonID) {
                cout << " [ACTIVE]";
            }

            cout << endl;
        }

        p = p->prev;
    }
}
