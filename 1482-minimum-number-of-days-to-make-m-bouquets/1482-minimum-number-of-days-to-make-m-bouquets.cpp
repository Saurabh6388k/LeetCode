class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int st=1;
        int end=0;
        int ans=INT_MAX;
        for(int i=0;i<bloomDay.size();i++){
            end=max(end,bloomDay[i]);
        }
        while(st<=end){
             int mid=st+(end-st)/2;
                int ch=m;
             for(int j=0;j<bloomDay.size();j++){
                     int ct=k;
                while(ct){
                    if(j<bloomDay.size()&&bloomDay[j]<=mid){
                        ct--;
                        j++;
                    }
                    else break;

                }

                if(ct==0){
                    if(ch==0)break;
                    ch--;
                    j--;
                }
             }
             if(ch==0){
                ans=min(ans,mid);
                end=mid-1;
             }
             else {
                st=mid+1;
             }
        }
        if (ans==INT_MAX)return -1;
        return ans;
    }
};