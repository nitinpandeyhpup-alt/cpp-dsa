#include<iostream>
using namespace std;

long long reverse(long long num) {
   
    long long rev = 0;
    while(num > 0){
        int lastdigit = num % 10;
        rev = rev * 10 + lastdigit;
        num = num / 10;
    }
    return rev;
}
int main() {
    long long num = 10020;
    cout << "the reverse num is : " << reverse(num); 
    return 0;
}