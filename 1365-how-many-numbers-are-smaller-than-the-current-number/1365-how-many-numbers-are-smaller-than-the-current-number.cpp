class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        
        vector<int>ans;
        int a=0;
        for(int i=0;i<nums.size();i++){
            int a=0;
            for(int j=0;j<nums.size();j++){
                if(nums[j]<nums[i]){
                    a++;
                }
            }
            ans.push_back(a);
        }
        return ans;
    }
};