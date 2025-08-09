#include<bits/stdc++.h>
using namespace std;
int main() {

    vector<int>v ={10,20,30,40};

   list<int> l(v.begin(),v.end());

   for(auto it = l.begin(); it !=l.end();it++)
   {
    cout<< * it <<endl;
   }
    l.resize(5,99);
   cout<<"size : "<<l.size()<<endl;
    for(int val : l)
   {
    cout<< val<<endl;
   }
   l.clear();
   for(int val : l)
   {
    cout<< val;
   }
   cout<<"size : "<<l.size();


    return 0;
}