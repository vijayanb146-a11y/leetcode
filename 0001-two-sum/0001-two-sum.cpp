class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       vector<int> result;
       map<int,int> mp;
       for(int i=0;i<nums.size();i++){
       int num=target-nums[i];
       if(mp.find(num)!=mp.end()){
        result.insert(result.end(),{mp[num],i});
        return result;
       }
       mp[nums[i]]=i;
    }

    return result;
    }
};