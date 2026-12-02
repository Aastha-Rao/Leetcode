class Solution {
public:
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {    
    vector<int>ans;
    unordered_map<int , int>mp1;
          unordered_map<int , int>mp2;
            unordered_map<int , int>mp3;
            for(int x:nums1){
                mp1[x]++;
            }
            for(int x:nums2){
                mp2[x]++;
            }
            for(int x:nums3){
                mp3[x]++;
            }
            for(auto it : mp1){
                if(mp2.find(it.first)!=mp2.end() || mp3.find(it.first)!=mp3.end()){
                    ans.push_back(it.first);
                }
            }

        for(auto it : mp2) {
            if(mp3.find(it.first) != mp3.end()) {
                if(mp1.find(it.first) == mp1.end()) {
                    ans.push_back(it.first);
                }
            }
        }
            return ans;


    }
};