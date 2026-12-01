#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    /*zad 2.1

    int tab[3] = {0,1,2};
    const int size = 3;
    cout << "Wartosc indeksu 0 wynosi: " << tab[0] << endl;
    cout << "Wartosc indeksu 1 wynosi: " << tab[1] << endl;
    cout << "Wartosc indeksu 2 wynosi: " << tab[2] << endl;

    int *ptr;
    ptr = tab;

    cout << "Wartosc indeksu 0 wynosi: " << *ptr << endl;
    cout << "Wartosc indeksu 1 wynosi: " << *(ptr + 1) << endl;
    cout << "Wartosc indeksu 2 wynosi: " << *(ptr + 2) << endl;

    */

    /*zad.2.2

    int tab[3] = {0,1,2};
    const int size = 3;
    cout << "Wartosc indeksu 0 wynosi: " << tab[0] << endl;
    cout << "Wartosc indeksu 1 wynosi: " << tab[1] << endl;
    cout << "Wartosc indeksu 2 wynosi: " << tab[2] << endl;

    int *ptr;
    ptr = tab;

    cout << "Wartosc indeksu 0 wynosi: " << *ptr << endl;
    cout << "Wartosc indeksu 1 wynosi: " << *(ptr + 1) << endl;
    cout << "Wartosc indeksu 2 wynosi: " << *(ptr + 2) << endl;

    int *p;
    tab[0] = *p;

    cout << "Wartosc indeksu 0 wynosi: " << *p << endl;
    cout << "Wartosc indeksu 1 wynosi: " << *(p+1) << endl;
    cout << "Wartosc indeksu 2 wynosi: " << *(p + 2) << endl;

    */

    /*zad.2.3

    int a=10;
    int b=20;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    swap(a, b);

//II metoda:

    int a = 10;
    int b = 20;

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    int *c;
    c = 20;
    int* d;
    d = 10;

    cout << "a= " << *d << endl;
    cout << "b= " << *c << endl;

    */

    /*Zad.1

    int a;
    cout << "Podaj wartosc a: " << endl;
    cin >> a;

    int* p;
    p = &a;

    cout << "Zmienna a wynosi: " << *p << endl;

    */

    /*zad.2

    int jakas_tablica[77];
    cout << jakas_tablica[77] << endl;
    int *wsk;
    wsk = jakas_tablica;
    wsk = &jakas_tablica[7];

    wsk++;
    (*wsk)++;
    cout << jakas_tablica[7] << endl;
    */

    /*zad.2.1

    int tab;
    const int tab_size = 10;
    int tab[tab_size] = {0}

    int* p;
    p = tab[0];
    *p = 9;
     
   for (int i = 0; i < tab_size; i++) {
        *p = 9;
        p++;
    }

    for (int i = 0; i < tab_size; i++) {
        cout << tab[i] << " ";
    }
    cout << endl;

    return 0;
    */


    /*zad.3

    int r;
    cout << "Podaj rozmiar tablicy: " << endl;
    cin >> r;

    if (r == 0) {
        cout << "Rozmiar tablicy musi byc wiekszy od zera!!!" << endl;
        return 1;
    }

    float* tablica = new float[r];
    for (int i = 0; i < r; i++) {
        tablica[i] = i;
    }

    float* wsk = &tablica[r - 1];
   
    while (1) {
        cout << *wsk << " ";

        if (*wsk == 0) {
            break;
        }

        wsk--;
    }

    cout << endl;
    delete[] tablica;

    return 0;

    */


/*zad.4.

srand(time(NULL));

int r;
cout << "Podaj rozmiar tablicy: ";
cin >> r;

if (r <= 0) {
    cout << "Rozmiar musi byc wiekszy od zera" << endl;
    return 1;
}

int* tablica = new int[r];

int suma = 0;
cout << "Wylosowane elementy tablicy: ";
for (int i = 0; i < r; i++) {
    tablica[i] = rand() % 100 + 1;
    cout << tablica[i] << " ";
    suma += tablica[i];
}
cout << endl;

double srednia = (double)suma / r;
cout << "Srednia arytmetyczna: " << srednia << endl;

delete[] tablica;

return 0;

*/

/*zad.5.

...





}