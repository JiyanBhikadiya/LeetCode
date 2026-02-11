#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
    bool isValid(std::string s) {
        bool ans = false;

        int len = s.length();

        if(len%2 != 0){
            ans = false;
            return ans;
        }

        std::vector<std::vector<char>> temp = {{'(',')'},{'{','}'},{'[',']'}};
        std::string extra = "";
        
        for(int i=0;i<=len-1;i++){
            if( (s[i] == temp[0][0]) || (s[i] == temp[1][0]) || (s[i] == temp[2][0]) ){
                char temp2 = s[i];
                
                if((s[i+1] == temp[0][1]) || (s[i+1] == temp[1][1]) || (s[i+1] == temp[2][1])){
                    char temp3 =s[i+1];

                    if(temp3-temp2 == 1 || temp3-temp2 == 2){
                        i+=1;
                        ans = true;
                    }
                    else{
                        ans = false;
                        break;
                    }
                }
                else{
                    extra += s[i];
                }
            }
            else{
                if(extra.length() == 0){
                    ans = false;
                    break;
                }
                int extraLen = extra.length();

                if(s[i] - extra[extraLen-1] == 1 || s[i] - extra[extraLen-1] == 2){
                    ans = true;
                    extra.pop_back();
                }
                else{
                    ans = false;
                    break;
                }
            }
        }

        if(extra.length() == 0){
            return ans; 
        }
        else{
            ans = false;
            return ans;
        }
    }
};