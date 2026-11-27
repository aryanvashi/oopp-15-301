// #include <bits/stdc++.h>
// using namespace std;
// class comp{
//     int real,img;
//     public:
//     comp(int r=0,int i=0): real{r}, img{i}{}
//     void show(){
//     cout<<real<<" + "<<img<<"i"<<endl;
// }
// comp operator+(const comp &c){
//     return comp(real+c.real, img+c.img);
// }
// };
// int main(){
//     comp c1(3,4);
//     comp c2(1,2);
//     c1.show();
//     c2.show();
//     comp c3 = c1 + c2;
//     c3.show();   
//     return 0;
// }

// //overloading the + operator
// comp operator+(const comp &c){
//     return comp(real+c.real, img+c.img);
// }

#include <bits/stdc++.h>
using namespace std;
class comp{
    int real,img;
    public:
    comp(int r=0,int i=0): real{r}, img{i}{}
    void show(){
    cout<<real<<" + "<<img<<"i"<<endl;
    }
    // comp operator+(const comp &c){
    // //     int r=this->real+c.real;
    // //     int i=this->img+c.img;
    // //     comp t(r, i);
    // //     return t;

    // // return comp(this->real+c.real, this->img+c.img);

    // return comp(real+c.real, img+c.img);
    // }
    friend comp operator+ (comp c,comp d);
    friend comp operator+ (comp c,int d);
    friend comp operator+ (int c,comp d);
};
comp operator+ (comp c,comp d){
    return comp(c.real+d.real,c.img+d.img);
}
comp operator+ (comp c, int d){
    return comp(c.real+ d, c.img+d);
}
comp operator+ (int c, comp d){
    return comp(c+d.real, c+d.img);
}
int main(){
    comp c1(3,4);
    comp c2(1,2);
    c1.show();
    c2.show();
    comp c3 = c1 + 5;
    c3.show();   
    comp c4= c1+ c2;
    c4.show();
    comp c5= 5+ c1;
    c5.show();
    return 0;
}

