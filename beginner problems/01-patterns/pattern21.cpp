//964. Pattern 21
/*
*****
*   *
*   *
*   *
*****
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for(int i=1 ; i<n+1 ; i++){
      if(i==1){
        for(int j=0 ; j<n ; j++){
          cout<<"*";
        }
        cout<<endl;
      } else if(i==n) {
        for(int j=0 ; j<n ; j++){
          cout<<"*";
        }
        cout<<endl;


      } else {
        for(int j=1 ; j<n+1 ; j++){
          if(j==1){
            cout<<"*";
          } else if(j==n){    
             cout<<"*";
          } else {
            cout<<" ";
          }
          
        }
        cout<<endl;
      }
    }

    return 0;
}