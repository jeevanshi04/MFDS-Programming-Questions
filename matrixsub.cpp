#include<bits/stdc++.h>
using namespace std;
int main(){
    int r,c;
    cout<<"enter no of rows and columns\n";
    cin>>r>>c;
    int one[100][100], two[100][100], sub[100][100];

    cout << "Enter elements of first matrix:\n";
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++) cin >> one[i][j];
    }

    cout << "Enter elements of second matrix:\n";
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++) cin >> two[i][j];
    }
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)  sub[i][j] = one[i][j] - two[i][j];
     }

    cout << "Sub the matrices:\n";
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++) cout << sub[i][j] << " ";
        cout << endl;
    }
     return 0;
}
  
