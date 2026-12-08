class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int candidate1=nums[0];
        int candidate2=nums[0];
        int count1=0;
        int count2=0;
        for(int value : nums){
            if(value==candidate1){
                count1++;

            }
            else if(value==candidate2){
                count2++;

            }
            else if(count1==0){
               candidate1=value;
               count1=1;
            }
            else if(count2==0){
                candidate2=value;
                count2=1;
            }
            else{
                count1--;
                count2--;
            }
        }
        int ver1=0;
        int ver2=0;
        for(int value : nums){
            if(value==candidate1){
                ver1++;
            }
            if(value==candidate2){
                ver2++;
            }
        }
        int threshold=nums.size()/3;
        vector<int> ans;
        if(ver1>threshold){
            ans.push_back(candidate1);
        }
        if(ver2>threshold && candidate2!=candidate1){
            ans.push_back(candidate2);
        }


      return ans;
    }
};