#include <bits/stdc++.h>
using namespace std;
int main()
{
    int r, c;
    int A[100][100];
    cout << "Enter number of rows and columns: ";
    cin >> r >> c;
    cout << "Enter elements of matrix:\n";
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++) cin >> A[i][j];
    }
    cout << "Transpose of matrix:\n";
    for(int j = 0; j < c; j++)
    {
        for(int i = 0; i < r; i++) cout << A[i][j] << " ";
        cout << endl;
    }
    return 0;
}
