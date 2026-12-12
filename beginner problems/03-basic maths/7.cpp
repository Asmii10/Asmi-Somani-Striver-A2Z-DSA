//armstrong number
#include <bits/stdc++.h>
using namespace std;

void isArmstrong(int n) {
    int temp=n;
    int digit,x,cnt=0,sum=0;

    //order:
    while(temp>0){
      cnt++;
      temp/=10;
    }
    temp=n;   //reassign the original value of n

    //digit raise to order:
    while(temp>0){
      digit=temp%10;
      x=1;
      int tempCnt = cnt;
      while(tempCnt>0){
        x=x*digit;
        tempCnt--;
      }
      sum+=x;
      temp/=10;
    }

    //check if armstrong:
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
        isArmstrong(n);
    }
    return 0;
}