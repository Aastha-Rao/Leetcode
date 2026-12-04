class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int x = nums[0];
        int y = nums[nums.size()-1];
       unordered_map<int, int>mp;
       for(int x:nums){
        mp[x]++;
       }
       for(int i =x;i<=y;i++){
        if(mp[i]==0){
            ans.push_back(i);
        }
       }
       return ans;
    }
};