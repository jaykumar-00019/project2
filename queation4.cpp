/*Wrie a program to find rupees and paise from price in c++. when price is user input.*/
#include <iostream>
using namespace std;

int main() {
    //cout << "Hello, World!" << endl;
    float price;

cout<<"Enter";
cin>>price;
int rupees=(int) price;
int paise= (price - rupees)*100;
cout<<rupees<<endl<<paise;
    return 0;
}
