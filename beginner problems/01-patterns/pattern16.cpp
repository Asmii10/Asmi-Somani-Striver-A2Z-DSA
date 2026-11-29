//931. Pattern 16
/*
A
BB
CCC
DDDD
EEEEE
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    char start = 'A';
    for(int i=1 ; i<=n ; i++){
      for(int j=0 ; j<i ; j++){
        cout << start;
      }
      start++;
      cout<<endl;
    }

    return 0;
}