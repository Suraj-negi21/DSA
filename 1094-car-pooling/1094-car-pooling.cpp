class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {

        vector<int> arr(1001, 0);

        for(int i = 0; i < trips.size(); i++) {

            int passengers = trips[i][0];
            int from = trips[i][1];
            int to = trips[i][2];

            arr[from] += passengers;
            arr[to] -= passengers;
        }

        int curr = 0;

        for(int i = 0; i <= 1000; i++) {

            curr += arr[i];

            if(curr > capacity) {
                return false;
            }
        }

        return true;
    }
};