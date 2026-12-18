// //Create an vector of pair to store 5 records of students with their marks.Print them all.
#include <bits/stdc++.h>
using namespace std;

// int main() {
//     vector<pair<string, int>> students;
//     students.push_back({"Alice", 85});
//     students.push_back({"Bob", 78});
//     students.push_back({"Charlie", 92});
//     students.push_back({"David", 88});
//     students.push_back({"Eve", 95});

//     for (const auto& student : students) {
//         cout << "Name: " << student.first << ", Marks: " << student.second << endl;
//     }

//     return 0;
// }


// create a vector of array. in first row only 1 second row 1,2 third row 1,2,3 and so on till 5 rows. print them all.
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     vector<vector<int>> rows(5);
//     for (int i = 0; i < 5; i++) {
//         for (int j = 1; j <= i + 1; j++) {
//             rows[i].push_back(j);
//         }
//     }

//     for (const auto& row : rows) {
//         for (int val : row) {
//             cout << val << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

int main(){
    vector<pair<int,string> > students;
    vector<string> v3;
    vector<string> v2;
    vector<string>v[5];
    vector<int> num[4];
    num[0] = {1};
    num[1] = {1,2};
    num[2] = {1,2,3};
    num[3] = {1,2,3,4};
    //printing the vector of array
    for(int i=0;i<4;i++){
        for(int j=0;j<num[i].size();j++){
            cout<<num[i][j]<<" ";
        }
        cout<<endl;
    }


}