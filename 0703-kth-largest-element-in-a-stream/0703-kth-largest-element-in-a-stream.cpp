class KthLargest {
    template <typename T>
    using MinHEAP = priority_queue<T, vector<T>, greater<T>>;
    MinHEAP<int> pq;
    int k;
public:

    KthLargest(int k, vector<int>& nums) {
        for(int num:nums){
            pq.push(num);
            if(pq.size()>k){
                pq.pop();
            }
        }this->k=k;
    }
    
    int add(int val) {
         pq.push(val);
            if(pq.size()>k){
                pq.pop();
            }
            return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */