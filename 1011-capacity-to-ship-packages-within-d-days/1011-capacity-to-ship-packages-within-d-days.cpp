class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int st=1,end=0;
        for(int i=0;i<weights.size();i++){
            end+=weights[i];

        }
        int ans=INT_MAX;
        while(st<=end){
                int mid=st+(end-st)/2;
                int d=days;
                int i=0;
                for( i=0;i<weights.size();i++){
                    int cap=mid;
                    if(cap<weights[i])break;
                    while(cap>0){
                        if(i<weights.size()&&weights[i]<=cap){
                              
                                cap-=weights[i];
                                  i++;
                        }
                        else   break;

                    }
                    if(cap!=mid)i--;
                    d--;

                }
                if(d>=0&&i==weights.size()){
                    ans=min(ans,mid);
                    end=mid-1;
                }
                else {
                    st=mid+1;
                }
        }
        return ans;
    }
};