class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        if(nums.size()==1)return;

        int fr=nums.size()-1;
        int sr=nums.size()-1;
        while(fr!=0&&nums[fr]<=nums[fr-1]){
            fr--;
        }
        if(fr==0){
            for(int i=0;i<nums.size()/2;i++){
                swap(nums[i],nums[nums.size()-1-i]);
            }
            return ;

        }
        else {
            fr--;
        }
        
        int ch=nums[fr];
        int ans=100;

        for(int i=fr+1;i<nums.size();i++){
            if(nums[i]>ch){
                ans=min(ans,nums[i]);
                sr=i;
            }
        }
        swap(nums[fr],nums[sr]);
  
        sort(nums.begin()+fr+1,nums.end());



        
        
    }
};