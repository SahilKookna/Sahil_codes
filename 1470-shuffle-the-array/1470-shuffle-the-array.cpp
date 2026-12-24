class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(2*n);
        int a=0;
        for(int i=0;i<n;i++){
            ans[a]=nums[i];
            a+=2;
            
        }
        int b=1;
        for(int i=n;i<2*n;i++){
            ans[b]=nums[i];
            b+=2;
        }
        
        return ans;
    }
};