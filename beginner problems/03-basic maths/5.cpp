//Return the Largest Digit in a Number
#include <bits/stdc++.h>
using namespace std;

void largestDigit(int n) {
    int digit;
    int temp = n%10;
    int max = temp;

    while(n>0){
      digit=n%10;
      n/=10;

      if(max < digit){
        max = digit;
      }
      
    }
    cout<<max<<endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        largestDigit(n);
    }
    return 0;
}