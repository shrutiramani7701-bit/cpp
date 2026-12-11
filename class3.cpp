#include<iostream>

using namespace std;

class Train{
    public:
        string trainname;
        int trainno;
        string time;
        


        Train(string tn,int tno,string t){
            this->trainname = tn;
            this->trainno = tno;
            this->time = t;
        }
};

int main(){
    Train t1("Saurashtra Express",19015,"09:05"),t2("Gujarat Express",22953,"05:40"),t3("Somenath Express",19251,"10:10");
   

    cout  << "traininfo" << endl << endl << endl;



    cout << "trainname:" << t1.trainname << endl;
    cout << "trainno:" << t1.trainno << endl;
    cout << "time:" << t1.time << endl;
    

    cout << endl << endl << endl;
    

    cout << "trainname:" << t2.trainname << endl;
    cout << "trainno:" << t2.trainno << endl;
    cout << "time:" << t2.time<< endl;


    cout << endl << endl << endl;

    cout << "trainname:" << t3.trainname << endl;
    cout << "trainno:" << t3.trainno << endl;
    cout << "time:" << t3.time<< endl;

    return 0;
}