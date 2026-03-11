#include <iostream>
using namespace std;

#define NMAX 1000

int v[NMAX + 1];
int u[NMAX + 1];
int verif[NMAX + 1];
int n;

int find_left(int index, int k) {
    for (int i = index - 1; i >= 1; i--) {
        if (v[i] % k == v[index] % k) {
            return i;
        }
    }
    return -1;
}

int find_right(int index, int k) {
    for (int i = index + 1; i <= n; i++) {
        if (v[i] % k == v[index] % k) {
            return i;
        }
    }
    return -1;
}

void fill(int pos) {
    verif[pos] = 1;

    int left = find_left(pos, u[pos]);
    if (left != -1 && !verif[left]) {
        fill(left);
    }

    int right = find_right(pos, u[pos]);
    if (right != -1 && !verif[right]) {
        fill(right);
    }
}

int main() {
    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> v[i] >> u[i];
    }

    int start;
    cin >> start;

    fill(start);

    int count = 0;
    for (int i = 1; i <= n; i++) {
        count += verif[i];
    }

    cout << count << '\n';
}