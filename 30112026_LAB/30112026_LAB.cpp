#include <iostream>

using namespace std;

// Zadanie 4
double srednia(int tab[]);

int main()
{
    // Zadanie 2.1
    /*const int SIZE = 3;
    int tab[SIZE] = {4, 5, 6};

    for (int i = 0; i < SIZE; i++) {
        cout << i << ": " << tab[i] << endl;
    }*/

    // Zadanie 1
    /*int* x, y;
    x = &y;
    cout << "Podaj liczbe: ";
    cin >> *x;
    cout << "Podana liczba to: " << *x;*/

    // Zadanie 2
    /*int jakas_tablica[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
    int* wsk;
    wsk = &jakas_tablica[7];

    for (int i = 0; i < 10; i++) {
        cout << jakas_tablica[i] << " ";
    }
    cout << endl;

    *wsk = 77;

    for (int i = 0; i < 10; i++) {
        cout << jakas_tablica[i] << " ";
    }*/

    // Zadanie 2.1
    /*int tab[10] = {0};
    int* wsk;
    wsk = &tab[0];

    for (int i = 0; i < 10; i++) {
        *wsk = 9;
        wsk++;
        cout << tab[i] << " ";
    }*/

    // Zadanie 3
    /*int n, i = 0;
    cout << "Podaj rozmiar tablicy: ";
    cin >> n;
    
    float* tab = new float[n];

    for (int i = 0; i < n; i++) {
        tab[i] = i;
    }

    float* wsk;
    wsk = &tab[n];

    while (true) {
        wsk--;
        cout << ++i << endl;
        if (wsk == &tab[0]) {
            break;
        }
    }

    delete[] tab;*/

    // Zadanie 4

}

double srednia(int tab[]) {}