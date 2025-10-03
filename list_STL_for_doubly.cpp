#include<bits/stdc++.h>
using namespace std;
int main()
{
    //list constructors
    //list<int> myList;
    //list<int> list2 = {1,2,3,4,5}; //this is a list
    //int a[5] = {10, 20, 30, 40, 50}; // this is an array
    vector <int> v = {100, 200, 300}; // this is a vector
    //list<int> myList(10, 5);//10 bar cholbe, ar value 5 kore, size er sthe value diye initialize korte pari
    //list<int> myList(list2);//copy from another list
    //list<int> myList(a, a+5); // copy from an array, here a is the first
    //pointer of the array and a+5 is the last pointer of the array
    list<int> myList(v.begin(), v.end()); // the process to show the output from vector
    
    
    // for(auto it= myList.begin(); it!= myList.end(); it++)
    // {
    //     cout<< *it <<endl;
    // }

    //shortcut process, always ei process ei print korbo
    for(int val : myList)
    {
        cout<< val << endl;
    }
    //cout<< myList.size();
    return 0;
}