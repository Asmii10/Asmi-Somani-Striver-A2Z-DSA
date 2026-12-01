//962. Pattern 20
/*
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *
*/


#include <bits/stdc++.h>
using namespace std;

int main() {
  int n; 
  cin >> n;

    for(int i=1 ; i<=n ; i++){
      for(int j=0 ; j<i ; j++){
        cout<<"*";
      }
      for(int j=0 ; j<n-i ; j++){
        cout<<" ";
      }
      for(int j=0 ; j<n-i ; j++){
        cout<<" ";
      }
      for(int j=0 ; j<i ; j++){
        cout<<"*";
      }

      cout<<endl;
    }
    for(int i=1+n; i<=2*n; i++){
      for(int j=i ; j>n ; j--){
        cout<<"*";
      }
      for(int j=n ; j<i ; j++){
        cout << " ";
      }
      for(int j=n ; j<i ; j++){
        cout << " ";
      }
      for(int j=n ; j<i ; j++){
        cout << "*";
      }

      cout<<endl;
    }

    return 0;
}
