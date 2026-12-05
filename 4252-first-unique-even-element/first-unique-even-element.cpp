
class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {

        unordered_map<int, int> mp;

        // Step 1: Count frequency
        for(int x : nums) {
            mp[x]++;
        }

        // Step 2: Find first unique even number
        for(int x : nums) {
            if(x % 2 == 0 && mp[x] == 1) {
                return x;
            }
        }

        return -1;
    }
};
