#include <bits/stdc++.h>
using namespace std;
int main() {
    int row1, col1, row2, col2;
    cout << "Enter rows and columns of first matrix: ";
    cin >> row1 >> col1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> row2 >> col2;
    if (col1 != row2) {
        cout << "Matrix multiplication is not possible";
        return 0;
    }

    int a[20][20], b[20][20], res[20][20];
    cout << "Enter first matrix:\n";
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col1; j++)  cin >> a[i][j];
     }
    cout << "Enter second matrix:\n";
    for (int i=0; i<row2; i++) {
        for (int j = 0; j < col2; j++)  cin >> b[i][j];
    }
    for (int i=0; i<row1; i++) {
        for (int j = 0; j < col2; j++) res[i][j] = 0;
    }

    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) {
            for (int k = 0; k < col1; k++) {
                res[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    cout << "Result:\n";
    for (int i = 0; i < row1; i++) {
        for (int j = 0; j < col2; j++) cout << res[i][j] << " ";
        cout << endl;
    }
    return 0;
}
   
