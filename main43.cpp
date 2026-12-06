#include <cstdlib>
#include <iostream>
using namespace std;

int main(int argc, char *argv[])
{
    int a[7];
    int i;
    int suma = 0;

    for (i = 0; i < 7; i++)
    {
        cout << "podaj A[" << i << "]=";
        cin >> a[i];
        suma += a[i];
    }

    float srednia = suma / 7.0;

    cout << endl;
    cout << "suma elementow wczytanych do tablicy A jest rowna " << suma << endl;
    cout << "srednia elementow wczytanych do tablicy A jest rowna " << srednia << endl;

    system("PAUSE");
    return EXIT_SUCCESS;
}a
