#include<iostream>
using namespace std;

void palindrome(int num){
    int original = num;
    int rev = 0;
    
    if(num < 0) {
        cout << "Negative numbers cannot be palindrome\n";
        return;
    }
    while(num != 0){
        int lastdigit = num % 10;
        rev = rev * 10 + lastdigit;
        num = num / 10;
    }
    if(original == rev) {
        cout << "Number is palindrome\n";
    }
    else{
        cout << "Number is not palindrome\n";
    }
}
int main() {
    int num = 1651;
    palindrome(num);
    palindrome(121);
    
}