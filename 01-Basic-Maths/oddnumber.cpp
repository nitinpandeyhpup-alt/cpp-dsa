#include<iostream>
using namespace std;

int oddnumber(int num) {
    if(num < 0) {
        num = -num;
    }
    if(num == 0) {
        return 0;
    }
    int count = 0;
    while(num > 0) {
        int lastdigit = num % 10;
        if(lastdigit % 2 != 0) {
            count++;
        }
        num = num / 10;
    }
    return count;
}
int main() {
    int num = 7789;
    int result = oddnumber(num);
    cout << "Count of odd digits: " << result << endl;
    return 0;
}