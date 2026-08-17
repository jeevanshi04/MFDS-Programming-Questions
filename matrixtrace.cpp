#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    int a[100][100];
    int trace = 0;
    cout << "Enter number of rows and columns: ";
    cin >> n;
    cout << "Enter elements of matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++) cin >> a[i][j];
    }

    for(int i = 0; i < n; i++) trace +=a[i][i];
    cout << "Trace of matrix = " << trace << endl;
    return 0;
}
