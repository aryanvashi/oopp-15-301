#include <bits/stdc++.h>
using namespace std;
// int main(){
//     vector<int> nums={12,33,40,5,6,7,12,9};
//     for (int a: nums){
//         cout<<a<<", ";
//     }
//     cout<<endl;
//     auto xy=10;
//     cout<<xy<<endl;
//     for(auto i: nums){
//         cout<<i<<",";

//     }
//     cout<<endl;
//     return 0;
// }

int main(){
    vector<pair<int,int>> xyz= {{2,3},{4,5},{6,7}};
    for(auto &i: xyz){
        cout<<i.first<<","<<i.second<<endl;
    }
    return 0;
}