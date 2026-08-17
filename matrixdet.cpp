#include <bits/stdc++.h>
using namespace std;
int det(int a[10][10], int n)
{
    if(n == 1) return a[0][0];
    if(n == 2) return a[0][0] * a[1][1] - a[0][1] * a[1][0];
    int ans = 0;
    int b[10][10];
    for(int k = 0; k < n; k++){
        int r = 0;
        for(int i = 1; i < n; i++){
            int c = 0;
          for(int j = 0; j < n; j++) {
                if(j == k) continue;
                b[r][c] = a[i][j];
                c++;
            }
          r++;
        }
        if(k % 2 == 0)  ans = ans + a[0][k] * det(b, n - 1);
        else ans = ans - a[0][k] * det(b, n - 1);
    }
        return ans;
}

int main()
{
    int n;
    int a[10][10];
    cout << "Enter order of matrix: ";
    cin >> n;
    cout << "Enter elements of matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++) cin >> a[i][j];
        
    }
    cout << "Determinant = " << det(a, n);
    return 0;
}
