//929. Pattern 15
/*
ABCDE
ABCD
ABC
AB
A
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    char start = 'A';
    for(int i=1 ; i<=n; i++){
      for(int j=0 ; j<n-i+1 ; j++){
        cout << start;
        start++;
      }
      cout<<endl;
      start='A';
    }

    return 0;
}