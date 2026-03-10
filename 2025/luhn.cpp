#include <iostream>

using namespace std;

void transformare_arr(long long int numar_card, int arr[]) {
    int i = 15;
    while (numar_card > 0 && i >= 0) {
        arr[i] = numar_card % 10;
        numar_card /= 10;
        i--;
    }
}

void dublare_pozitii_pare(int a[]) {
    for (int i = 14; i >= 0; i -= 2) {
        a[i] *= 2;
    }
}

int suma_cifre(int a[]) {
    int suma = 0;
    for (int i = 0; i < 16; i++) {
        suma += a[i];
    }
    return suma;
}

void reducere_la_o_singura_cifra(int a[])
{
    for (int i = 15; i >= 0; i--)
    {
        if (a[i] > 9)
        {
            a[i] = a[i] % 10 + a[i] / 10;
        }
    }
}

bool luhn(long long int numar_card)
{
    int a[16];
    for (int i = 0; i < 16; i++)
    {
        a[i] = 0;
    }
    transformare_arr(numar_card, a);
    dublare_pozitii_pare(a);
    reducere_la_o_singura_cifra(a);
    int suma = suma_cifre(a);
    if (suma % 10 == 0)
    {
        return 1;
    }
    else return 0;
}

int main()
{
    long long int numar_card;
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> numar_card;
        cout << luhn(numar_card) << '\n';
    }
    return 0;
}