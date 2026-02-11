#include "solution.cpp"

int main(){
    std::string str = "[[[]";
    Solution sol;

    std::cout<<sol.isValid(str)<<std::endl;
    return 0;
}