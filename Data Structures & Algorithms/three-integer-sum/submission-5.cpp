#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        //[-4, -1, -1, 0, 1, 2]
        int prevIndex;
        int j;
        int k;
        int targetVal;
        vector<vector<int>> results;

        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++){
            if(i != 0){
                while(nums[i - 1] == nums[i])
                {
                    i++;
                    if(i == nums.size()){
                        return results;
                    }
                }
            }

            j = i + 1;
            k = nums.size() - 1;
            targetVal = -1 * nums[i];
            while (j < k){
                if(targetVal < nums[j] + nums[k]){
                    k--;
                }
                else if(targetVal > nums[j] + nums[k]){
                    j++;
                }
                else{
                    results.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    while(nums[j] == nums[j-1] && j < k){
                        j++;
                    }
                }
            }
        }

        return results;
    }
};
