class Solution {
public:
    struct cmp{
        bool operator()(pair<string,int>&a , pair<string,int>&b){
            if(a.second!=b.second){
                return a.second>b.second;
            }
            return a.first<b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        int n = words.size();
        priority_queue<pair<string,int>,vector<pair<string,int>>,cmp>pq;
        unordered_map<string,int>mp;
        for(int i= 0 ; i<n ; i++){
            mp[words[i]]++;
        }
        for(auto i : mp){
                string element = i.first;
            int freq = i.second;
            pair<string,int>curr = {element , freq};
            if(pq.size()<k){
                pq.push(curr);
                continue;
            }
            else{
                if(curr.second>pq.top().second || (curr.second == pq.top().second && curr.first<pq.top().first)){
                    pq.pop();
                    pq.push(curr);
                }
                
            }
        }
        vector<string>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().first);
            pq.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};