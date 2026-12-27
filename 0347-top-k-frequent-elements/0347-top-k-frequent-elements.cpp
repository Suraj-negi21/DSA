class Solution {
public:
    template <typename T>
using MinHEAP=priority_queue<T,vector<T>,greater<T>>;
    vector<int> topKFrequent(vector<int>& nums, int k) {
         vector<int>ans;
        if(nums.size()==1){
           ans.push_back(nums[0]);
           return ans;
        }
        unordered_map<int,int> mp;
    int n= nums.size();
    
    for(int i = 0; i < n; i++) {
        mp[nums[i]]++;
    }
   
    MinHEAP<pair<int,int>>pq;
    for(auto it: mp){
        pq.push({it.second,it.first});
        if(pq.size()>k){
            pq.pop();
        }
    }
    while(!pq.empty()) {
         ans.push_back(pq.top().second); 
        pq.pop();
    }
    return ans;
    }
};