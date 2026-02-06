#include "Solution.cpp"

int main(){
    std::vector<std::string> strs = {"cir","car"};

    Solution sol;

    std::cout<<sol.longestCommonPrefix(strs)<<std::endl;
    return 0;
}