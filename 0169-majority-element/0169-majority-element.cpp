class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate=0,balance=0,value;
         for(int i=0;i<nums.size();i++){
              value=nums[i];
              if(balance==0){
                candidate=value;
              }
              if(value==candidate){
                balance++;
              }
              else{
                balance--;
              }
         }
         return candidate;
        
    }
};