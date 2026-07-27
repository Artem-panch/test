#include <iostream>
#include <fstream>
#include <string.h>

#define N 3

using namespace std;

int main()
{
    struct apartment {
        char street[30];
        int house;
        int flat;
        char owner[30];
        char direction[15];
    } x[N];

    ofstream fout("rezult.txt");

    if (!fout.is_open()) {
        cout << "Error opening output file." << endl;
        return 1;
    }

    cout << "Enter apartment data:\n";

    for (int i = 0; i < N; i++) {
        cout << "\nApartment " << i + 1 << endl;

        cout << "Street: ";
        cin >> x[i].street;

        cout << "House: ";
        cin >> x[i].house;

        cout << "Flat: ";
        cin >> x[i].flat;

        cout << "Owner: ";
        cin >> x[i].owner;

        cout << "Direction: ";
        cin >> x[i].direction;
    }

    char street_find[30];
    char direction_find[15];

    cout << "\nEnter street to filter: ";
    cin >> street_find;

    cout << "Enter direction to filter: ";
    cin >> direction_find;

    cout << "\nApartments that match condition:\n";
    fout << "\nApartments that match condition:\n";

    for (int i = 0; i < N; i++) {
        if (strcmp(x[i].street, street_find) == 0 &&
            strcmp(x[i].direction, direction_find) == 0) {

            cout << "\nStreet: " << x[i].street
                << "\nHouse: " << x[i].house
                << "\nFlat: " << x[i].flat
                << "\nOwner: " << x[i].owner
                << "\nDirection: " << x[i].direction << endl;

            fout << "\nStreet: " << x[i].street
                << "\nHouse: " << x[i].house
                << "\nFlat: " << x[i].flat
                << "\nOwner: " << x[i].owner
                << "\nDirection: " << x[i].direction << "\n";
        }
    }

    fout.close();

    return 0;
}