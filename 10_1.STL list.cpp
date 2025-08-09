#include<bits/stdc++.h>
using namespace std;
int main()
{

    list<int>l(5,7);
    cout<<*l.begin()<<endl;;

    int a[]={10,20,30,40};
    list<int>l2(a,a+4);

    vector<int>v={100,200,300};
    list<int> l3(v.begin(),v.end());
//print with iterator

    // for(auto it = l.begin(); it !=l.end();it++)
    // {
    //     cout<< *it <<endl;
    // }

    //range based for loop

    for(int val : l)
    {
        cout<<val<<endl;
    }

    for(int val : l2)
    {
        cout<<val<<endl;
    }
    for(int val : l3)
    {
        cout<<val<<endl;
    }
    l3.clear();
    for(int val : l3)
    {
        cout<<val<<endl;
    }
    



    

    return 0;
}