//942. Pattern 18
/*
E 
D E 
C D E 
B C D E 
A B C D E
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i =1; i <= n; i++){
      char start = 'A' + (n-i);
      for(int j=0; j<i; j++){
        cout << start;
        start++;
      }
      cout << endl;
    }

    return 0;
}

