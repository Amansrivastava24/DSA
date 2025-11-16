class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0;
        int maxi=INT_MIN;
        if(nums.size()==1)return nums[0];
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(sum>maxi)maxi=sum;
            if(sum<0)sum=0;
        }      
        return maxi;
        
 
        // int maximum=INT_MIN;
        // int sum=0;
        // if(nums.size()==1) return nums[0];
        // for (int i=0;i<nums.size();i++){
        //     sum+=nums[i];
        //     if(sum>maximum) maximum=sum;
        //     if(sum<0) sum=0;
        // }
        
        // return maximum;
    }
};