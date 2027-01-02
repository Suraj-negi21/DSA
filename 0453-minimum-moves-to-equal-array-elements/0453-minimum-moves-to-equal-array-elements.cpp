class Solution {
public:
    int minMoves(vector<int>& nums) {
        int minimumele=*min_element(nums.begin(),nums.end());
        int ans=0;
        for(int i=0 ;i <nums.size();i++){
            ans+=nums[i]-minimumele;
        }
        return ans;
    }
};