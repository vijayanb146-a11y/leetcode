class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum;int maxsum=INT_MIN;
        for(int i=0;i<nums.size();i++){
          sum=sum+nums[i];
        if(sum>maxsum){
            maxsum=max(sum,maxsum);
        }

            if(sum<0){
                sum=0;
            }

        }
        return maxsum;
        
    }
};