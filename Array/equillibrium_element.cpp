class Solution {
public:
    int pivotIndex(vector<int>& nums) {
            vector<int>lsum(nums.size(),0);
            vector<int>rsum(nums.size(),0);
           
            for(int i=1;i<nums.size();i++)
            lsum[i]=lsum[i-1]+nums[i-1];
            for(int j=nums.size()-2;j>=0;j--)
            rsum[j]=rsum[j+1]+nums[j+1];
            for(int i=0;i<nums.size();i++)
            {
                if (lsum[i]==rsum[i])
                return i;
            }
            return -1;


    }

};