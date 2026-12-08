class Solution {
public:
    int maxProduct(vector<int>& nums) {
       int currentmax=nums[0];
       int currentmin=nums[0];
       int maxprod=nums[0];
       for(int i=1;i<nums.size();i++){
        int value=nums[i];
        int prevmin=currentmin;
        int prevmax=currentmax;
        currentmax=max({
            value,prevmax*value,prevmin*value
        });
          currentmin=min({
            value,prevmax*value,prevmin*value
        });
        if(currentmax>maxprod){
            maxprod=currentmax;
        }
       }
       return maxprod;
    }
};