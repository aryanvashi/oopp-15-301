#include <bits/stdc++.h>
using namespace std;
class Student
{
    int roll, marks;
    string name, branch;

public:
    Student() {}
    Student(int r, string n, string b, int m) : roll{r}, marks{m}, branch{b}, name{n}
    {
    }
    void show()
    {
        cout << roll << "," << name << "," << branch << "," << marks << endl;
    }
};
// int main()
// {
//     vector<Student> studs;
//     studs.push_back(Student(10, "rohan", "CSE", 88));
//     studs.push_back(Student(77, "ravi", "DS", 90));
//     studs.push_back(Student(33, "savi", "CSE", 98));
//     studs.push_back(Student(41, "manish", "AIML", 68));
//     studs.push_back(Student(45, "mukesh", "IT", 96));
//     cout << "Students details are:" << endl;
//     for (int i = 0; i < studs.size(); i++)
//         studs[i].show();
//     return 0;
// }
// doing the same thing using iterator
#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<Student> studs;
    studs.push_back(Student(10, "rohan", "CSE", 88));
    studs.push_back(Student(77, "ravi", "DS", 90));
    studs.push_back(Student(33, "savi", "CSE", 98));
    studs.push_back(Student(41, "manish", "AIML", 68));
    studs.push_back(Student(45, "mukesh", "IT", 96));
    cout << "Students details are:" << endl;
    vector<Student>::iterator it;
    for (it = studs.begin(); it != studs.end(); it++)
        it->show();
    return 0;
}

int main(){
    vector<pair<int,int>>xyz = {{1,2},{3,4},{5,6}};
    vector<pair<int,int>>::iterator it;
    for(it = xyz.begin(); it != xyz.end(); it++){
        cout << it->first << "," << it->second << endl;
    }
    return 0;
}