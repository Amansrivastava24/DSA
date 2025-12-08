class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int>hash(101,0);
        for(int i=0;i<nums.size();i++){
            hash[nums[i]]++;
        }
        int maxx=INT_MIN;
        for(int i=0;i<hash.size();i++){
        if(hash[i]>maxx)maxx=hash[i];
        }
        int count=0;
        for(int i=0;i<hash.size();i++){
        if(hash[i]==maxx)count+=hash[i];
        }
        return count;
    }
};