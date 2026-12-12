//proper number
#include <bits/stdc++.h>
using namespace std;

void proper(int n) {
    int sum=0;

    for(int i=1;i<n;i++){
      if(n%i==0){
        sum+=i;
      }
    }

    if(sum==n){
      cout<<"yes"<<endl;
    } else {
      cout<<"no"<<endl;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        proper(n);
    }
    return 0;
}