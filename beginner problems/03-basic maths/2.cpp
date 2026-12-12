//counting of odd digits

#include <bits/stdc++.h>
using namespace std;

int oddDigits(int n) {
    int cnt=0;

    while(n>0){
      if(n%2!=0){
        cnt++;
      }
      n/=10;
    }
    return cnt;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
      int n;
      cin>>n;
        cout<<oddDigits(n)<<endl;;
    }
    return 0;
}
