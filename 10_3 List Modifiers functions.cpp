#include<bits/stdc++.h>
using namespace std;
int main() {

    list<int> l1 = {10,20,30};
    list<int> l2 ;

    // l2=l1;

    // or
    l2.assign(l1.begin(),l1.end());
    
    // for(int val : l2)
    // {
    //     cout<<val<<endl;
    // }
    cout<<endl;

    // l1.pop_back();
    // l1.pop_front();

    //  l1.push_back(40); 
    //  l1.push_front(100);

    // for(int val : l1)
    // {
    //     cout<<val<<endl;
    // }

    //access any element  
    cout<<"access any element";
    cout<<*next(l1.begin(),2)<<endl;
    cout<<endl;

    //insert any position
    cout<<"insert ant pos  : ";
    l1.insert(next(l1.begin(),2),99);
    for(int val : l1)
    {
        cout<<val<<endl;
    }

    //erase
    list<int> l4 ={1,2,3,4,5,6,7,8,9,10};
    cout<<endl;
    cout<<"erase  : "<<endl;
    //erase positon access ,which positon want to delete
    l4.erase(next(l4.begin(),2),next(l4.begin(),6)); //erase 3 to 6
    for(int val : l4)
    {
        cout<<val<<endl;
    }

    //replace

    list<int>l5 ={1,2,3,3,5,4,3,3,99};
    replace(l5.begin(),l5.end(),3,100);
    for(int val : l5)
    {
        cout<<val<< " ";
    }
 list<int>l6 ={1,2,3,4,5,4,9,3,8};
 auto it = find(l6.begin(),l6.end(),200);

if(it == l6.end())
{
    cout<<endl<<"NOt Found";
}
else
{
    cout<<endl<<"found";
}


    return 0;
}