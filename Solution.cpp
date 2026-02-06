#include <iostream>
#include <string>
#include <vector>

class Solution{
    public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        if(strs.size() == 0){
            return "";
        }
        if(strs.size() == 1){
            return strs[0];
        }
        std::string out = strs[0];
        
        for(int i=0;i<=strs.size()-2;i++){
            std::string temp = "";
            int lenA = strs[i].length();
            int lenB = strs[i+1].length();

            for(int j=0;j<=std::min(lenA,lenB)-1;j++){
                if(strs[i][j] == strs[i+1][j]){
                    temp+=strs[i][j];
                }
                else{
                    break;
                }
            }

            if(out.length() > temp.length()){
                out = temp;
            }
            temp = "";
        }

        return out;
    }
};