#include<bits/stdc++.h>
using namespace std;
int main()
{
    //push-back means tail e insert kora
    //and push-front measn front/head e insert kora
    //pop-back means tail delete kora
    //pop-front means front/head delete kora
    list<int> myList = {10, 20, 30, 40, 50};
    list<int> newList = {100, 200, 300};
    //myList.push_front(100);
    // myList.pop_back();
    // myList.pop_back();
    //myList.pop_front();
    //myList.insert(next(myList.begin(), 3), 100); //insert at any position
    //myList.erase(next(myList.begin(), 2)); //delete at any position
    //myList.insert(next(myList.begin(), 3), {100, 200, 300}); //inserting mutiple values at 3 index
    //myList.insert(next(myList.begin(), 3), newList.begin(), newList.end()); // "    "
    //myList.erase(next(myList.begin(), 2), next(myList.begin(), 5)); // deleting multiple values from one index to another index
    //replace(myList.begin(), myList.end(), 30, 100); // replace 30 with 100 value



    //list<int> newList;
    // newList = myList;//this is shortcut, we will always do by this method
    //newList.assign(myList.begin(), myList.end());//this is longcut

    // for(int val : myList)
    // {
    //     cout<< val << endl;
    // }

    //finding a value in the linked list
    auto it = find(myList.begin(), myList.end(), 60);
    if( it == myList.end())
    {
        cout<< "Not Found";
    }
    else {
        cout<< "Found";
    }
    return 0;
}