/*
Given an array of integers nums and and integer target, return the indices of the two numbers such that they add up to target.
You may assume that each input would have exactly one solution, and you may not use the same element twice.
You can return the answer in any order.

Example 1:
Input: nums = [2,7,11,15], target = 9
Output: [0,1]
Output: Because nums[0] + nums[1] == 9, we return [0, 1]

Example 2:
Input: nums = [3,2,4], target = 6
Output: [1,2]

Example 3:
Input: nums = [3,3], target = 6
Output: [0,1]

*/


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int N = nums.size();
        vector<pair<int,int>> nums_idexed(N);
        for(int i=0; i<N; i++) {
            nums_idexed[i] = {nums[i], i};
        }
        sort(nums_idexed.begin(), nums_idexed.end());

        int i=0, j=N-1;
        while(i < j) {
            int sum = nums_idexed[i].first + nums_idexed[j].first;
            if(sum < target) {
                i++;
            } else if(sum > target) {
                j--;
            } else {
                return {nums_idexed[i].second, nums_idexed[j].second};
            }
        }
        
        return {};
    }
};