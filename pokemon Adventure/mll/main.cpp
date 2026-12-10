#include "mll.h"
#include "dll.h"

int main() {
    createList();
    createPartyList();

    int pilihan;

    do {
        cout << "\n====================================\n";
        cout << "         POKEMON ADVENTURE\n";
        cout << "====================================\n";
        cout << "1. Pokemon Collection\n";
        cout << "2. Party Management\n";
        cout << "3. Pokemon Training\n";
        cout << "4. Evolution System\n";
        cout << "5. View Active Pokemon\n";
        cout << "0. Exit\n";
        cout << "====================================\n";
        cout << "Choose Menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                // Menu Collection
                break;

            case 2:
                // Menu Party Management
                break;

            case 3:
                // Menu Training
                break;

            case 4:
                // Menu Evolution
                break;

            case 5:
                viewActivePokemon();
                break;

            case 0:
                cout << "Thanks for playing!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (pilihan != 0);

    return 0;
}
