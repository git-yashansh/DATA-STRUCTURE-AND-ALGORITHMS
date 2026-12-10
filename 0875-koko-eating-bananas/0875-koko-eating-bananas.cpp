class Solution {
public:



    long long canEat(vector<int>&piles,int mid){
        long long hour = 0;
        for(int i = 0;i<piles.size();i++){
            hour+=ceil((double)piles[i]/mid);
        }
        return hour;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid = low + (high - low) / 2;
            long long hours = canEat(piles,mid);

            if(hours <= h){
                high = mid - 1;

            }else{
                low = mid + 1;
            }
        }
        return low;


        
    }
};