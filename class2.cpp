#include<iostream>

using namespace std;

class Employee{
    public:
        string empname;
        string empdepartment;
        int salary;
        


        Employee(string en,string ed,int s){
            this->empname = en;
            this->empdepartment = ed;
            this->salary = s;
        }
};

int main(){
    Employee e1("Hir","Software Development",50000), e2("Hirva","Web Development",40000),e3("Jay","Application Development",30000);
   

    cout  << "empinfo" << endl << endl << endl;



    cout << "empname:" << e1.empname << endl;
    cout << "empdepartment:" << e1.empdepartment << endl;
    cout << "salary:" << e1.salary << endl;
    

    cout << endl << endl << endl;
    

    cout << "empname:" << e2.empname << endl;
    cout << "empdepartment:" << e2.empdepartment << endl;
    cout << "salary:" << e2.salary << endl;

    
    cout << endl << endl << endl;


    cout << "empname:" << e3.empname << endl;
    cout << "empdepartment:" << e3.empdepartment << endl;
    cout << "salary:" << e3.salary << endl;

    return 0;
}