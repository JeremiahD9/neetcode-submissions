#include <iostream>
#include <set>
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> numsCpy;
        for(int i = 0; i < nums.size(); i++){
            numsCpy.insert(nums[i]);
        }

        if(numsCpy.size() == nums.size()){
            return false;
        }
        return true;
    }
};