class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int maxx=INT_MIN;
        int minn=INT_MAX;
        int maxInd=-1;
        int minInd=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>maxx){
                maxx=nums[i];
                maxInd=i;
            }
            if(nums[i]<minn){
                minn=nums[i];
                minInd=i;
            }

        }

        if(minInd>maxInd)swap(maxInd,minInd);

        int n=nums.size();
        int op1=maxInd+1;
        int op2=n-minInd;
        int op3=(minInd+1)+(n-maxInd);
        return min({op1,op2,op3});
        

    }
};