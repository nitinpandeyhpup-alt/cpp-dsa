#include<iostream>
using namespace std;

void ExtractDigits (long long num) {
    if(num < 0){
        num = -num;
    }
    if(num == 0) {
        cout << 0 << " ";
        return;
    }
    int lastdigit;
    while(num > 0){
         lastdigit = num % 10;
         cout << lastdigit << " ";
        num = num /10;
    }
    
}
int main() {
    long long num = 7709;
    ExtractDigits (num);
    return 0;
}