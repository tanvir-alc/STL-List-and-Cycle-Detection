#include<bits/stdc++.h>
using namespace std;
int main() {

    //remove

   list<int>l ={10,20,30,10,10,40,10};
   l.remove(10);
   cout<<"remove: ";
   for(int val : l)
   {
    cout<<val<<" ";
   }
   cout<<endl;

   //assending sorting
   list<int> f1 ={2,4,3,5,1,8,7,0,5};
   f1.sort();
   cout<<"sort assending: ";
   for(int val : f1)
   {
    cout<<val<<" ";
   }
   //de sending sorting
   f1.sort(greater<int>());
   cout<<endl<<"desending : ";
   for(int val : f1)
   {
    cout<<val<<" ";
   }

    return 0;
}