class Solution{	
	public:
		string longestCommonPrefix(vector<string>& str){
            if(str.empty()) return "";

            sort(str.begin(),str.end());
            string first = str[0];
            string last = str[str.size()-1];

            int minlength = min(first.size(),last.size());
            string ans = "";
            for(int  i=0;i<minlength;i++){
                if(first[i] != last[i]){
                    return ans;
                }else{
                    ans += first[i];
                }
            }
            return ans;

			
		}
};