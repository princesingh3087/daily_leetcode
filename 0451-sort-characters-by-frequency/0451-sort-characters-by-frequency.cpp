class Solution {
public:
    string frequencySort(string s) {
        priority_queue<pair<int,char>>pq;
        unordered_map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        for(auto i:mp){
            int element = i.first;
            int freq = i.second;
            pair<int,char>curr={freq,element};

            pq.push(curr);
        }
        string ans="";
        while(!pq.empty()){
            pair<int,char>p1 = pq.top();
            pq.pop();
            ans = ans+string(p1.first,p1.second);

        }
        return ans;
    }
};