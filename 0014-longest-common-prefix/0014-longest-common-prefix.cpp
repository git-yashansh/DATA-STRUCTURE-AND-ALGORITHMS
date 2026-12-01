class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans = "";
        sort(strs.begin(),strs.end());
        string first = strs[0];
        string second = strs[strs.size()-1];
        for(int i = 0;i<min(first.length(),second.length());i++){
            if(first[i] != second[i]){
                return ans;
            }else{
                ans += first[i];
            }
        }
        return ans;
        
    }
};