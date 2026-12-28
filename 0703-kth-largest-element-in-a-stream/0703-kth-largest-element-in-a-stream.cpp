class KthLargest {
    template <typename T>
    using MinHEAP = priority_queue<T, vector<T>, greater<T>>;
    MinHEAP<int> pq;
    int k;
    void insert(int val){
        pq.push(val);
            if(pq.size()>k){
                pq.pop();
            }
    }
public:

    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        for(int num:nums){
            insert(num);
            }
        }
    
    
    int add(int val) {
         insert(val);
            return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */