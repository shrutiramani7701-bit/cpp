#include<iostream>

using namespace std;

class Student{
    public:
        string firstname;
        string lastname;
        string gender;
        int contactno;
        string coursename;


        Student(string f,string l,string g,int conno,string coun){
            this->firstname = f;
            this->lastname = l;
            this->gender = g;
            this->contactno = conno;
            this->coursename = coun;
        }
};

int main(){
    Student s1("Shruti","Ramani","Female",9426239131,"Software Development"),s2("Srushti","Ramani","Female",9426348179,"Software Development"),s3("Nehal","Boliya","Female",9913923217,"Software Development"),s4("Nikunj","Mavani","Male",8980522525,"Software Development");

    cout  << "Studentinfo" << endl << endl << endl;

    cout << "firstname:" << s1.firstname << endl;
    cout << "lastname:" << s1.lastname << endl;
    cout << "gender:" << s1.gender << endl;
    cout << "contactno:" << s1.contactno << endl;
    cout << "coursename:" << s1.coursename << endl;

    
    cout << endl << endl << endl;


    cout << "firstname:" << s2.firstname << endl;
    cout << "lastname:" << s2.lastname << endl;
    cout << "gender:" << s2.gender << endl;
    cout << "contactno:" << s2.contactno << endl;
    cout << "coursename:" << s2.coursename << endl;



    cout << endl << endl << endl;

    

    cout << "firstname:" << s3.firstname << endl;
    cout << "lastname:" << s3.lastname << endl;
    cout << "gender:" << s3.gender << endl;
    cout << "contactno:" << s3.contactno << endl;
    cout << "coursename:" << s3.coursename << endl;


    cout << endl << endl << endl;
    

    cout << "firstname:" << s4.firstname <<endl;
    cout << "lastname:" << s4.lastname <<endl;
    cout << "gender:" << s4.gender << endl;
    cout << "contactno:" << s4.contactno << endl;
    cout << "coursename:" << s4.coursename << endl;



    return 0;
}