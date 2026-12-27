class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int count = 0;
        int n = nums.size();

        int i = 0, j = 1, k = 2;

        while(i < n && j < n && k < n) {

            if(nums[j] - nums[i] < diff) {
                j++;
            }
            else if(nums[j] - nums[i] > diff) {
                i++;
                if(i == j) j++;
            }
            else {
                if(nums[k] - nums[j] < diff) {
                    k++;
                }
                else if(nums[k] - nums[j] > diff) {
                    i++;
                    if(i == j) j++;
                }
                else {
                    count++;
                    i++;
                }
            }

            if(j >= k) k = j + 1;
        }

        return count;
    }
};