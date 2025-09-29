#include<bits/stdc++.h>
using namespace std;

class Student {
    public:
    int roll;
    int semester;
    double gpa ;

    //create constructor ;
    Student(int r,int s, int g) {
        this->roll = r;
        this->semester = s;
        this->gpa = g;


    }
};


Student fun()
{
    Student rahim(683509,6,3.45);
    return rahim;
}


int main()
{
    Student obj = fun();
    cout<< "Semester : " << obj.semester << "GPA : " << obj.gpa << "Roll : " << obj.roll ;
    return 0;
}