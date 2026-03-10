#include <iostream>
#include <vector>

using namespace std;

int main()
{
    // urmatorele doua linii sunt folosite pentru a face citirea si scrierea mai rapida
    // nu este necesara intelegerea sau modificarea lor, acestea nu afecteaza functionalitatea programului
    // in schimb, eliminarea lor poate duce la depasirea timpului de executie
    cin.tie(nullptr); // nu modifica
    ios::sync_with_stdio(false); // nu modifica

    int n,i,d=0;
    cin >> n;
    vector<int> divizori(n + 1, 0);
    while (i <= n)
    {
        d++;
        cout<< i<<' ' << d<<" " <<  i%d<<endl;
        if (i % d == 0) divizori[i - 1]++;
        else if (d > i) {
            d = 0;
            i++;
        }
    }


    for (int i = 0; i <= n-1; i++)
        cout << divizori[i] << " ";
}
