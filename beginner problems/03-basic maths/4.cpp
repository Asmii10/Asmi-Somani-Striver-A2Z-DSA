//palindrome

#include <bits/stdc++.h>
using namespace std;

void pali(int n) {
    int rev=0,digit;
    int temp = n;

    while(temp>0){
      digit=temp%10;
      rev=rev*10 + digit;
      temp/=10;
    }
    

    if(rev==n){
      cout<<"yes"<<endl;
    } else {
      cout<<"not"<<endl;
    }

}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        pali(n);
    }
    return 0;
}