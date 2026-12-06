
class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]].push_back(i);
        }

        int c = 0;

        for(auto it = mp.begin(); it != mp.end(); it++){
            vector<int> v = it->second;

            if(v.back() - v.front() + 1 == v.size()){
                c++;
            }
        }

        return c;
    }
};
