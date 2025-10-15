#include <iostream>
using namespace std;
#include <string>
int main()
{
   string word;
   cout<<"Enter any word:";
   cin>>word;
   string reverse_str;
   int len = word.length();
   for(int i = len-1;i>=0;i--){
       reverse_str+=word[i];
   }
   if(word==reverse_str){
       cout<<word<<" is palindrome word";
   }else{
       cout<<word<<" is not palindrome word";
   }
    return 0;
}