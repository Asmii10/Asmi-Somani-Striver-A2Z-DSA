//Reverse a number
#include <bits/stdc++.h>
using namespace std;

int reverse(int n) {
    int digit,rev=0;

    while(n>0){
      digit=n%10;
      rev = rev*10 + digit;
      n/=10;
    }

    return rev;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        cout<<reverse(n)<<endl;
    }
    return 0;
}