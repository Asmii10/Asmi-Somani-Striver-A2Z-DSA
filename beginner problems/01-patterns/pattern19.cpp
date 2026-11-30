//951. Pattern 19
/*
**********
****  ****
***    ***
**      **
*        *
*        *
**      **
***    ***
****  ****
**********
*/


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;;
    cin >> n;

    for(int i=0 ; i<n ; i++){
      //upper
      for(int j=0 ; j<n-i; j++){
        cout << "*";
      }
      for(int j=0 ; j<2*i ; j++){
        cout << " ";
      }
      for(int j=0 ; j<n-i; j++){
        cout << "*";
      }
      cout << endl;
    }
      //lower
      for(int i=n+1; i<=2*n ; i++){
        for(int j=0 ; j<i-n ; j++){
        cout << "*";
        }
        for (int j = 0; j < 2*(2*n-i); j++) {
            cout << " ";
        }
        for(int j = 0 ; j<i-n ; j++){
          cout << "*";
        }

      cout << endl;
      }
      
    

    return 0;
}