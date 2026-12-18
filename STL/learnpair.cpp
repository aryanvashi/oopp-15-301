#include<bits/stdc++.h>

using namespace std;


int main(){
    pair<int,int> p1=make_pair(23,54);
    pair<int,string> p2={23,"hello"};
    // cout<< p1<<endl;
    cout<<p1.first<<endl;
    cout<<p1.second<<endl;
    // cout<< p2<<endl;
    cout<<p2.first<<endl;
    cout<<p2.second<<endl;

    pair<string,int> marks[10];
    marks[0]={"Harry",90};
    marks[1]={"Rohan",80};
    marks[2]={"Skillf",70};
    marks[3]={"Shubham",60};
    marks[4]={"Vikash",50};
    swap(marks[0],marks[1]);
    for(int i=0;i<5;i++){
        cout<<marks[i].first<<" "<<marks[i].second<<endl;
    }
    //vector of size 5 with value at each index 5
    vector <int> v(5,5);

return 0;
}