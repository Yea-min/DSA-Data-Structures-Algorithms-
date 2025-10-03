#include<bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>v={1,2,3,4,5,6};
    v.erase(v.begin()+1, v.end()-1);
    //v.erase(v.begin()+1, v.begin()+4); //vector e index diye kono kaj hoy na, vector e pointer diye kaj hoy
    for(int x: v) ///Shortcut 
    {
        cout<<x<<" ";
    }
    return 0;
}