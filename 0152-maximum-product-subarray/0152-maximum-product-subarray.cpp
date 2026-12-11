class Solution {
public:
        long long max(long long a,long long b){
            if(a<b)return b;
            return a;
        }
            long long min(long long a,long long b){
            if(a<b)return a;
            return b;
        }
    
    int maxProduct(vector<int>& nums) {
        long long prmax=nums[0];
        long long prmin=nums[0];
        long long ans=nums[0];
        long long temp;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0){
            temp=prmin;
            prmin=prmax;
            prmax=temp;
            }
            prmax=max(nums[i],nums[i]*prmax);
            prmin=min(nums[i],nums[i]*prmin);

            ans=max(ans,prmax);
        }
        return ans;

    }
};