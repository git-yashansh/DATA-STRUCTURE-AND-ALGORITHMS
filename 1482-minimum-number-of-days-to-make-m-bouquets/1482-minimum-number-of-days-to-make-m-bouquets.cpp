class Solution {
public:

    bool canmake(vector<int>&bloomDay,int mid,int k,int m){
        int bcnt = 0;
        int count = 0;
        for(int i = 0;i<bloomDay.size();i++){
            int day=bloomDay[i];
            if(day<=mid){
                count+=1;
            }else{
                count=0;
            }
            if(count==k){
                bcnt+=1;
                count=count-k;
            }
        }
        return bcnt>=m;
    }





    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int startday = 0;
        int endday = *max_element(begin(bloomDay),end(bloomDay));
        int minday = -1;
        while(startday <= endday){
            int mid = startday + (endday - startday)/2;
            if(canmake(bloomDay,mid,k,m)){
                minday = mid;
                endday = mid - 1;
            }else{
                startday = mid+1;
            }
        }
        return minday;

        
        
    }
};