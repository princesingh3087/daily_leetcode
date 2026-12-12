class Solution {
public:
    struct cmp{
            bool operator()(pair<int,int>&a , pair<int,int>&b){
                return a.second>b.second;
            }
        };
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq;
        
        unordered_map<int,int>mp;
        for(int i = 0; i<n ; i++){
            mp[nums[i]]++;
        }
        for(auto i : mp){
            int element = i.first;
            int freq = i.second;
            pair<int,int>curr = {element,freq};
        
        if(pq.size()<k){
            pq.push(curr);
            continue;
        }
        else{
            if(curr.second < pq.top().second){
                continue;
            }
            else{
                pq.pop();
                pq.push(curr);
            }
        }
        }
        vector<int>res;
        while(!pq.empty()){
            res.push_back(pq.top().first);
            pq.pop();
        }
        return res;
    }
};