// STL - standard template library
#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector <int> x={10,20,30,40}; 
    x.pop_back(); // right side theke element delete kore
    for(int i=0; i<x.size(); i++)
    {
        cout<<x[i]<<" ";
    }
    // vector <int> v = {1,2,3};
    // v = x; // O(n)
    return 0;
}