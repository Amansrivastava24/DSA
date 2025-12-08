class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums1.size();i++){
            mp[nums1[i]]++;
        }
        vector<int>ans;
        for(auto & it:nums2){
            if(mp.find(it)!=mp.end()&&mp[it]>0){
                mp[it]*=-1;
                ans.push_back(it);
            }
        }
        return ans;
    }
};