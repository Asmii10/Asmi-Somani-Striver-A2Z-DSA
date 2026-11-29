//940. Pattern 17
/*
    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    char start = 'A';

    for(int i=1; i<=n ; i++){
      for(int j=0 ; j<n-i ; j++){
        cout << " ";
      }
      for(int j=1 ; j<i ; j++){
        cout << start;
        start++;
      }
      for(int j=0 ; j<i ; j++){
        cout << start;
        start--;
      }
      for(int j=0 ; j<n-i ; j++){
        cout << " ";
      }
      start = 'A';
      cout << endl;
    }

    return 0;
}