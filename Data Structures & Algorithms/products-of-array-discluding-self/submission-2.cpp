using namespace std;
#include <iostream>
#include <vector>
#include <algorithm>
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector <int> prefixV;
        vector <int> suffixV;
        vector <int> resultsV;
        int curProduct = 1;

         
        // [1, 2, 4, 6]
        // [1, 1, 2, 8] P
        // [48, 24, 6, 1]
        for(int i = 0; i < nums.size(); i++){
            if (i == 0){
                curProduct = 1;
                prefixV.push_back(curProduct);
            }
            else{
                curProduct *= nums[i - 1];
                prefixV.push_back(curProduct);
            }
        }

        curProduct = 1;

        for(int i = nums.size() - 1; i >= 0; i--){
            if (i == nums.size() - 1){
                curProduct = 1;
                suffixV.push_back(curProduct);
            }
            else{
                curProduct *= nums[i + 1];
                suffixV.push_back(curProduct);
            }
        }

        reverse(suffixV.begin(), suffixV.end());

        for(int i = 0; i < prefixV.size(); i++){
            resultsV.push_back(suffixV[i] * prefixV[i]);
        }
        
        return resultsV;
    }
};


