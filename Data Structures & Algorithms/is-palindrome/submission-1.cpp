#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
    bool isPalindrome(string s) {
        
        s.erase(
            remove_if(s.begin(), s.end(), [](unsigned char c){
                return !isalnum(c);
            }),
            s.end()
        );   
        int i = 0;
        int j = s.length() - 1;     
        // cout << s;


        while (i <= j){
            if(tolower(s[i]) != tolower(s[j])){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};
