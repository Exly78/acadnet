#include <bits/stdc++.h>

using namespace std;

int a[100], b[100], c[200];
int n, m;

void interclasare()
{
    int i = 0, j = 0, x = 0;
    while (x < n + m) {
        if (i < n && (j >= m || a[i] < b[j])) {
            c[x] = a[i];
            i++;
        } else {
            c[x] = b[j];
            j++;
        }
        x++;
    }
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
        cin >> a[i];

    for (int j = 0; j < m; ++j)
        cin >> b[j];

    interclasare();

    for (int i = 0; i < n + m; ++i)
        cout << c[i] << " ";
}