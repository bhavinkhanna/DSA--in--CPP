#include <iostream>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
          string s1; int n = s.length();
        for(int i=0;i<n;i++){
            if(s[i]>='A' && s[i]<='Z'){
                s[i] = s[i] + 32;
            }
            if(!isalnum(s[i])){
                continue;
            }
            s1 +=s[i];
            
        }
        string s2 = s1;
        
        reverse(s2.begin(),s2.end());
        if(s2==s1){
            return true;
        }
        else{
            return false;
        }

    }
};