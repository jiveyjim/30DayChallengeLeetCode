//Day one leetcode challenge
//Some background ,it has been like 6 months ,i havent coded via c++
//Though thats not a reason to not solve some challenges in leetcode.
//It my first time doing leetcode challenges , i hope its going to be fun

//QUESTION
/*You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.

You may assume that each input would have exactly one solution, and you may not use the same element twice.

You can return the answer in any order.*/


//This question is termed to be easy ,begginer friendly , truth be told i dont think so.
//As days go by i will be giving detailed explanation to my solutions but for today you will pardon me.I am doing this at 9pm and i have not eaten supper

//MY SOLUTION

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        for (int i=0; i<nums.size(); i++){
            for(int j=i+1; j<nums.size(); j++){
                if (nums[i] + nums[j] == target){
                    return {i,j};

                }
            }

        }
        return{};
    }
};

//The above code does not have a specific output, i had to add some test case down here to see if my code has any semantic errors 

 int a = 1+2;
 cout << a << endl;

return 0;
}
