#include<iostream>

using namespace std;

class Book{
    public:
        string bookname;
        string author;
        int price;
        int pages;
        string categories;
        


        Book(string bn,string a,int pr,int p,string c){
            this->bookname = bn;
            this->author = a;
            this->price = pr;
            this->pages = p;
            this->categories = c;
        }
};

int main(){
    Book b1("Wings of Fire","A.P.j.Abdul Kalam",395,180,"Autobiography"),b2("The Blue Umbrella","Ruskin Bond",95,96,"Fiction"),b3("The Blue Umbrella","Paulo Coelho",399,208,"Fiction");
   

    cout  << "Bookinfo" << endl << endl << endl;



    cout << "bookname:" << b1.bookname << endl;
    cout << "author:" << b1.author << endl;
    cout << "price:" << b1.price << endl;
    cout << "price:" << b1.pages << endl;
    cout << "price:" << b1.categories << endl;
    
    cout << endl << endl << endl;

    cout << "bookname:" << b2.bookname << endl;
    cout << "author:" << b2.author << endl;
    cout << "price:" << b2.price << endl;
    cout << "price:" << b2.pages << endl;
    cout << "price:" << b2.categories << endl;
    
    cout << endl << endl << endl;
    

    cout << "bookname:" << b3.bookname << endl;
    cout << "author:" << b3.author << endl;
    cout << "price:" << b3.price << endl;
    cout << "price:" << b3.pages << endl;
    cout << "price:" << b3.categories << endl;
    

    return 0;
}