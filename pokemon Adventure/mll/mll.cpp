#include "mll.h"
#include "dll.h"

NodePokemon* headCollection = nullptr;
int nextIdPokemon = 1;

// Membuat list kosong
void createList() {
    headCollection = nullptr;
    nextIdPokemon = 1;
}

// Insert parent
void insertLastParent(NodePokemon* p) {
    p->next = nullptr;

    if (headCollection == nullptr) {
        headCollection = p;
    } else {
        NodePokemon* q = headCollection;

        while (q->next != nullptr) {
            q = q->next;
        }

        q->next = p;
    }
}

// Insert child
void insertLastChild(NodePokemon* p, NodeForm* c) {
    c->next = nullptr;

    if (p->firstForm == nullptr) {
        p->firstForm = c;
    } else {
        NodeForm* q = p->firstForm;

        while (q->next != nullptr) {
            q = q->next;
        }

        q->next = c;
    }
}

// Search parent berdasarkan ID
NodePokemon* searchParentById(int id) {
    NodePokemon* p = headCollection;

    while (p != nullptr) {
        if (p->idPokemon == id) {
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

// Search parent berdasarkan nama
NodePokemon* searchParentByName(string nama) {
    NodePokemon* p = headCollection;

    while (p != nullptr) {
        if (p->namaPokemon == nama) {
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

// Search child berdasarkan ID Species
NodeForm* searchChildBySpecies(NodePokemon* p, int id) {
    if (p == nullptr) {
        return nullptr;
    }

    NodeForm* c = p->firstForm;

    while (c != nullptr) {
        if (c->idSpecies == id) {
            return c;
        }

        c = c->next;
    }

    return nullptr;
}

// Menghapus seluruh child
void deleteAllChild(NodePokemon* p) {
    while (p->firstForm != nullptr) {
        NodeForm* c = p->firstForm;
        p->firstForm = c->next;
        delete c;
    }
}

// Menghapus parent
void deleteParentById(int id) {
    if (searchById(id) != nullptr) {
        cout << "Pokemon masih berada di Party!\n";
        return;
    }

    NodePokemon* p = headCollection;
    NodePokemon* prev = nullptr;

    while (p != nullptr && p->idPokemon != id) {
        prev = p;
        p = p->next;
    }

    if (p == nullptr) {
        return;
    }

    if (prev == nullptr) {
        headCollection = p->next;
    } else {
        prev->next = p->next;
    }

    deleteAllChild(p);
    delete p;
}

// Menampilkan parent
void traversalParent() {
    NodePokemon* p = headCollection;

    if (p == nullptr) {
        cout << "Collection kosong!\n";
    }

    while (p != nullptr) {
        cout << "ID    : " << p->idPokemon << endl;
        cout << "Nama  : " << p->namaPokemon << endl;
        cout << "Tipe  : " << p->tipePokemon << endl;
        cout << "Level : " << p->level << endl;
        cout << "EXP   : " << p->exp << endl;
        cout << "--------------------\n";

        p = p->next;
    }
}

// Menampilkan child
void traversalChild(NodePokemon* p) {
    if (p == nullptr) {
        return;
    }

    NodeForm* c = p->firstForm;

    while (c != nullptr) {
        cout << c->namaSpecies
             << " | Stage: " << c->stage
             << " | Evolution Level: " << c->levelEvolution
             << " | " << c->statusForm << endl;

        c = c->next;
    }
}
