class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> answer;
        int n=nums.size();
        sort(nums.begin(),nums.end());
        for(int i=0;i<=n-4;i++){
            if(i>0 && nums[i]==nums[i-1]){
              continue;
            }
         for(int j=i+1;j<=n-3;j++){
            if(j>i+1 && nums[j]==nums[j-1]){
                continue;
            }
          
          int k=j+1;
          int l=n-1;
          while(k<l){
            long long sum=(long long)nums[i]+nums[j]+nums[k]+nums[l];
            if(sum<target){
                k++;
            }
            else if(sum>target){
                l--;
            }
            else{
                answer.push_back({nums[i],nums[j],nums[k],nums[l]});

                 l--;
                 k++;
                while(k<l && nums[k]==nums[k-1])
                          k++;
                while(k<l && nums[l]==nums[l+1])
                           l--;
            
            }
          
          }
         }
        }
        return answer;
    }
};