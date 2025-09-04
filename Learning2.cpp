#include <iostream>
#include <ostream>
#include <string>
using namespace std;

int main() {
    int number = 10;
    if (number >0) {
        cout<<"Number is positive"<<endl;
    }else if (number<0) {
        cout<<"Number is negative"<<endl;
    }
    else {
        cout<<"Number is zero"<<endl;
    }
    for (int i =0; i<4;i++) {
        cout<<"i is"<<i<<endl;
    }
    return 0;
}