#include <bits/stdc++.h>
using namespace std;
// map insertion, deletion, search, and traversal time is O(log n) because it is implemented as a balanced binary search tree (usually a Red-Black Tree).
//data is stored in sorted order based on the key.
//creating a map of int,string with item m1=a,b,c
map<int,string> m;
void printMap(map<int,string> &m){
    cout<< "Size of map is:"<< m.size()<<endl;
    for(auto &item:m){
        cout<<item.first<<" "<<item.second<<"\n";
    }
}

int main(){
m[1] = "abc";
m[2] = "Arav";
m[3] = "Aryan";
m[5]="Ashutosh";
m[4]="Ayush";
m.insert({0,"hello"});
m[6];
m.insert(make_pair(8,"world"));


printMap(m);
cout<< m[3]<<endl;
cout<< m[-1]<<endl;
if (m.find(4) != m.end()){
    cout<< "Element found:"<< m[4]<<endl;
}
m.erase(2);
return 0;
}