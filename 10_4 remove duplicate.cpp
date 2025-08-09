#include<bits/stdc++.h>
using namespace std;
int main() {

    list<int>l ={90,90,10,20,30,30,50,50,60,70,70,70};
    l.sort();
    l.unique();

    for(int val : l)
    { 
        cout<<val<<" ";
    }
    list<int>l2 ={90,90,10,20,30,30,50,50,60,70,70,70};
    l2.sort();
    l2.reverse();
    l2.unique();
    cout<<endl<<"reverse"<<endl;
    for(int val : l2)
    
    {
        cout<<val <<" ";
    }
   
    return 0;
}