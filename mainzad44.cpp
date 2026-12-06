#include <cstdlib>
#include <iostream>
using namespace std;

int main(int argc, char *argv[])
{
    int a[5];
    int i;
    long long iloczyn = 1;

    for (i = 0; i < 5; i++)
    {
        cout << "podaj A[" << i << "]=";
        cin >> a[i];
        iloczyn *= a[i];
    }

    cout << "iloczyn wczytanego ciagu 5 elemntowego wynosi " << iloczyn << endl;

    system("PAUSE");
    return EXIT_SUCCESS;
}
