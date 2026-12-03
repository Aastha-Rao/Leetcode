class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int>mp;
      int temp = n;
      while(temp!=0){
        int d = temp%10;
        mp[d]++;
        temp = temp/10;
      }
      int sum =0;
      for(auto it : mp){
        sum+=it.first*it.second;
      }
      return sum;
    }
};