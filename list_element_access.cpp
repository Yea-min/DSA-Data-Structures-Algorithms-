#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> myList = {10, 20, 30, 40, 50};
    //cout << myList.front();
    //cout << myList.back();
    //loop chalabo next diye
    //iterator access korte de na, so iterator e value pawar jonno ba value
    // access korar jonno dereference korbo *next (for other index value)
    cout << *next(myList.begin(), 3) << endl; //print any element in the linked list except head and tail
    return 0;
}