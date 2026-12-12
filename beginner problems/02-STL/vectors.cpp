// #include <bits/stdc++.h>
// using namespace std;

// int main() {
    
//   vector<int> v;
//   v = {10 , 20, 30, 40, 50};

//   cout<<v[1];  //20
//   cout<<endl;
//   cout<<v.at(4);
//   cout<<endl;

//   //iterators:
//   vector<int>::iterator it = v.begin();     // it can be any name
//   // it++;
//   cout << *(it);  // 10 ie the first value 
//   cout<<endl;  


//   //ITERATORS:

//   cout<<"-------ITERATOR-----------"<<endl;

//   vector<int>::iterator ita = v.end();   // this will point to the memory of number ahead of the last number
//   // ita--;
//   cout<<*(ita)<<endl;

//   vector<int>::reverse_iterator itB = v.rend();
//   cout<<*(itB)<<endl;
//   vector<int>::iterator itC = v.begin();
//   cout<<*(itC)<<endl;
//   vector<int>::reverse_iterator itD = v.rbegin();
//   cout<<*(itD)<<endl;



//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    
  vector<int> v = {10, 20, 30};

  v.pop_back();

  vector<int> :: iterator it = v.begin();
  cout<<*(it)<<endl;

  it++;
  cout<<*(it)<<endl;
it++;
  cout<<*(it)<<endl;


    return 0;
}

//vectors