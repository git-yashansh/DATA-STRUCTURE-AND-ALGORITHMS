class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        unordered_map<int,int>mp;

        for(auto c : nums){
            mp[c]++;
        }

        for(auto v : mp){
            if(v.second <= 1){
                return v.first;
            }
        }
        return -1;

        
    }
};