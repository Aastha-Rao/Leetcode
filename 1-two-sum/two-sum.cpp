class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    //     int n = nums.size();
        
    //     for(int i = 0; i < n; i++) {
    //         for(int j = i + 1; j < n; j++) {
    //             if(nums[i] + nums[j] == target) {
    //                 return {i, j};  // directly return vector
    //             }
    //         }
    //     }
        
    //     return {}; // if no solution found
    unordered_map <int ,int>diary;
    for(int i =0;i<nums.size();i++){
        int val = target - nums[i];
        if(diary.count(val)){
            return {diary[val],i};
        }
        diary[nums[i]] = i;
    }
    return {};
    }
};