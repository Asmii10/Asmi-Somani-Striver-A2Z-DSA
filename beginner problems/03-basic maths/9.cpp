//prime number check

#include <bits/stdc++.h>
using namespace std;

void prime(int n) {
  int result;

    for(int i=2;i<n;i++){
      if(n%i==0){
        result = 1;
        break;
      } else {
        result = 0;
      }
    }

    if(result==1){
      cout<<"not"<<endl;
    } else {
      cout<<"yes"<<endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        prime(n);
    }
    return 0;
}