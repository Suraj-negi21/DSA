class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
[](vector<int>& a, vector<int>& b) {
    return a[1] < b[1];
});
        int ans=0;
        int endpoint= intervals[0][1];;
        int n=intervals.size();
        for(int i=1;i<n;i++){
            if(intervals[i][0]>=endpoint){
                ans++;
                endpoint=intervals[i][1];
            }

            
        }
        return n-ans-1;
    }
};