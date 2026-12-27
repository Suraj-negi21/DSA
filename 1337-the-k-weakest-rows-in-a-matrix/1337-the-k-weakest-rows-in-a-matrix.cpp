class Solution {
public:template <typename T>
using MaxHeap = priority_queue<T>;
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n=mat[0].size();
        int m=mat.size();
        MaxHeap<pair<int,int>>pq;
        for(int i=0;i<m;i++){
            int cnt=0;
            for(int j=0;j<n;j++){
                if(mat[i][j]==1){
                    cnt++;
                }
            }
            pq.push({cnt,i});
            if(pq.size()>k){
                pq.pop();
            }

        }
        vector<int>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};