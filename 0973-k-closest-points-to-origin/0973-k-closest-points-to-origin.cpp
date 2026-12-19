class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<int,pair<int,int>>>pq;
        for(int i =0; i<n ;i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;
            if(pq.size()<k){
                pq.push({dist,{x,y}});
                continue;
            }
            else if(dist<pq.top().first){
                pq.pop();
                pq.push({dist,{x,y}});
            }
        }
        vector<vector<int>>ans;
        while(!pq.empty()){
            ans.push_back({pq.top().second.first,pq.top().second.second});
            pq.pop();
        }
        return ans;
    }
};