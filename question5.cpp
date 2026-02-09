/*Write a program to print price for rupees and paise in c++ . when it is user input.*/
#include <iostream>
using namespace std;
int main() {
    printf("Hello, World!\n");
   // float price;
    int rupees;
    int paise;
    cout<<"Enter rupees:";
    cin>>rupees;
    cout<<"Enter paise";
    cin>>paise;
     float price = rupees + (float)paise/100;
    cout<<"price is:"<<price;
    return 0;
}
