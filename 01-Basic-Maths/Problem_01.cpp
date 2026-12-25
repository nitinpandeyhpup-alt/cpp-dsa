#include<iostream>
using namespace std;

int main() {
    int num = 0;
    if(num < 0) {
        num = -num;
    } 
    if(num == 0) {
        cout << "1" << endl;
        return 0;
    }
    int count = 0;

    while(num != 0) {
        int lastdigit = num%10;
        cout << lastdigit << endl;
        num = num/10;
        count++;
        
    }
    // cout << num << endl;
    // cout << count << endl;
}