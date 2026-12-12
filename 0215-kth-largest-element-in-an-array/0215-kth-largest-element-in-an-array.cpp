class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>>pq;
        int n = nums.size();
        int p = n-k;
        for(int i= p ; i<n;i++){
            pq.push(nums[i]);
        }
        for(int i=0;i<p;i++){
            if(pq.top()>=nums[i]){
                continue;
            }
            else{
                pq.pop();
                pq.push(nums[i]);
            }
        }
        return pq.top();
    }
};