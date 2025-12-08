class Solution {
public:
    int majorityElement(vector<int>& nums) {
     int i=0;
     unordered_map<int,int>mpp;
     while(i<nums.size()){
        mpp[nums[i]]++;
        i++;
     }
     for(auto it: mpp){
        if((it.second)>(nums.size()/2)) return it.first;
     }
     return 0;
    
     
    //   unordered_map<int,int>countMap;
      
    //   for(int i=0;i<nums.size();i++){
    //      countMap[nums[i]]++;
    //   }  
    //   for(auto it:countMap)
    //   {
    //     if(it.second>(nums.size()/2))
    //     return it.first;
    //   }
    //   return 0;
    }
};