#include<iostream>
#include<cctype>
using namespace std;

int main(){
   char vowel[] = "aeiou";
   char ch;
   cin>>ch;
   
   char lower_ch = static_cast<char>(tolower(ch));
   bool is_vowel = false;
   int i =0;
   
   while(vowel[i] != '\0'){
       if(lower_ch == vowel[i]){
           is_vowel = true;
       }
       i++;
   }
   
   if(is_vowel){
       cout << "vowel";
   }
   else{
       cout << "Not a vowel";
   }
    return 0;
} 