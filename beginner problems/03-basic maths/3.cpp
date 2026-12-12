//Reverse a number
#include <bits/stdc++.h>
using namespace std;

void reverse(int n) {
    int digit,rev=0;

    while(n>0){
      digit=n%10;
      rev = rev*10 + digit;
      n/=10;
    }

    cout<<rev<<endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        reverse(n);
    }
    return 0;
}