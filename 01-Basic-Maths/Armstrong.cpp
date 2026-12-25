#include <iostream>
#include<cmath>
using namespace std;

void  armstrong(int num){
    int dup = num;
    int count = 0;
    int arm = 0;
    int lastdigit;
    
    while(num > 0){
        num  = num / 10;
        count ++;
    }
    num = dup;
    while(num > 0){
        lastdigit = num % 10;
        arm += round(pow(lastdigit, count));
        num = num / 10;
    }
    if(dup == arm ){
        cout << "Armstrong Number " << arm << "\n";
    }
    else {
        cout << "Not a Armstrong number\n";
    }
}
int main()
{
    armstrong(153);
    return 0;
}