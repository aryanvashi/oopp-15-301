//Create a student class with roll, name and branch, marks. store any 5 students in vector and show their details.roll,name and branch should be private 
#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    int roll;
    string name;
    string branch;
    int marks;

public:
    Student(int r, string n, string b, int m) {
        roll = r;
        name = n;
        branch = b;
        marks = m;
    }

    void display() {
        cout << "Roll: " << roll << ", Name: " << name << ", Branch: " << branch << ", Marks: " << marks << endl;
    }
};

int main() {
    vector<Student> students;
    Student s1(1, "Alice", "Computer Science", 85);
    Student s2(2, "Bob", "Mechanical", 78);
    Student s3(3, "Charlie", "Electrical", 92);
    Student s4(4, "David", "Civil", 88);
    Student s5(5, "Eve", "Chemical", 95);

    students.push_back(s1);
    students.push_back(s2);
    students.push_back(s3);
    students.push_back(s4);
    students.push_back(s5);
    for (int i = 0; i < students.size(); i++) {
        students[i].display();
    }

    return 0;
}