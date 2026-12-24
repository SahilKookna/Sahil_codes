class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int> ans;
        int a;
        int total=0;
        for(int i=0;i<nums.size();i++){
            total=nums[i]+total;
            if(i==0){
                continue;
            }
            if(nums[i]==nums[i-1]){
               a=nums[i];
            }
            
        }
        int sum=(n*(n+1))/2;
        int b=total-a;
        int c=sum-b;
        return {a,c};
    }
};