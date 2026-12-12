#include <bits/stdc++.h>
using namespace std;

int math(int n) {
  int cnt=0;
    while(n>0){
            cnt++;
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
        cout<<math(n)<<endl;
    }
    return 0;
} 

//counting numbr of digits