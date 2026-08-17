#include <bits/stdc++.h>
using namespace std;
int main() {
    int r, c, n;
    cout << "Enter rows and columns: ";
    cin >> r >> c;
    int a[20][20];

    cout << "Enter matrix elements: ";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)  cin >> a[i][j];
      }
    cout << "Enter scalar: ";
    cin >> n;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) a[i][j] = a[i][j] * n;
     }
    cout << "Matrix after scalar multiplication:\n";

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)  cout << a[i][j] << " ";
        cout << endl;
    }
    return 0;
}
