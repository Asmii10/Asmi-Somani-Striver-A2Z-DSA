//909. Pattern 12
/*
1        1
12      21
123    321
1234  4321
1234554321
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for(int i=1 ; i<n ; i++){
      //number:
      for(int j=1; j<=i ; j++){
        cout << j;
      }
      //space:
      for(int j=0; j<n-i-1 ; j++){
        cout << " ";
      }
      //space:
      for(int j=0; j<n-i-1 ; j++){
        cout << " ";
      }
      //number:
      for(int j=i; j>=1 ; j--){
        cout << j;
      }
      cout << endl;
    }

    return 0;
}