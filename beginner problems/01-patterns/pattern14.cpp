//920. Pattern 14
/*
A
AB
ABC
ABCD
ABCDE
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    char start = 'A';
    for(int i=1 ; i<=n ; i++){
      for(int j=0 ; j<i ; j++){
        // char start = 'A';
        cout << start;
        start++;
        
      }
      start = 'A';
      cout << endl;
    }

    return 0;
}