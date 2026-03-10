#include <iostream>
using namespace std;

int converted_key[65];

int main()
{
    int lock[65], n, m, key;
    bool acces_denied = false;

    cin >> key;
    cin >> m;

    for (int i = 1; i <= m; i++)
        cin >> lock[i];

    n = 0;

    while (key) {
        converted_key[++n] = key % 2;
        key /= 2;
    }

    for (int i = 1; i <= m / 2; i++) {
        int aux = lock[i];
        lock[i] = lock[m - i + 1];
        lock[m - i + 1] = aux;
    }

    for (int i = 1; i <= m; i++) {
        if (lock[i] == 1 && converted_key[i] == 0) {
            acces_denied = true;
        }
    }

    if (!acces_denied) cout << "Access granted" << endl;


    return 0;
}