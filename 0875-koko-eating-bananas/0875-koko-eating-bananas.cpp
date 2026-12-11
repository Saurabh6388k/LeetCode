class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        int st=1;
        int end=piles.size()-1;
        for(int i=0;i<piles.size();i++){
            end=max(end,piles[i]);
        }
        int ans;
        vector<int> temp;
        while(st<=end){
            int mid=st+(end-st)/2;
            long long sm=0;
            temp=piles;
            for(int i=0;i<piles.size();i++){
                if(temp[i]%mid!=0)temp[i]=temp[i]/mid+1;
                else temp[i]/=mid;
                sm+=temp[i];
            }
            if(sm<=h){
                ans=mid;
                end=mid-1;

            }
            else st=mid+1;
            

        }
        return ans;
    }
};