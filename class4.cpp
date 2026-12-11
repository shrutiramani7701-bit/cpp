#include<iostream>

using namespace std;

class Cricketer{
    public:
        string Cricketername;
        string role;
        string record;
        


        Cricketer(string cn,string cr,string r){
            this->Cricketername = cn;
            this->role = cr;
            this->record = r;
        }
};

int main(){
    Cricketer c1("Virat Kohli","Batsman","50+ODI Centuries"),c2("Rohit Sharma","Betsman","3 ODI Double Centuries"), c3("Jasprit Bumrah","Fast Bowler","400+International Wickets");
   

    cout  << "Cricketerinfo" << endl << endl << endl;



    cout << "Cricketername:" << c1.Cricketername << endl;
    cout << "role:" << c1.role << endl;
    cout << "record:" << c1.record << endl;
    

    cout << endl << endl << endl;


    cout << "Cricketername:" << c2.Cricketername << endl;
    cout << "role:" << c2.role << endl;
    cout << "record:" << c2.record<< endl;


    cout << endl << endl << endl;


    cout << "Cricketername:" << c3.Cricketername << endl;
    cout << "role:" << c3.role << endl;
    cout << "record:" << c3.record<< endl;

    return 0;
}