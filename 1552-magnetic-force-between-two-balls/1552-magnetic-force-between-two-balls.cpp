class Solution {
public:
    bool fun(vector<int>& position , int m , int n , int guess){
        int k=1;
        int prev = position[0];
        for(int i=1;i<n;i++){
            if(position[i]-prev>=guess){
                k++;
                prev=position[i];
            }
            if(k>=m){
                return true;
            }
        }
        return false;

    }
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int low = 1;
        int high = position[n-1]-position[0];
        int res= -1;
        while(low<=high){
            int guess = (low+high)/2;
            if(fun(position , m , n , guess)){
                res = guess;
                low = guess+1;
            }
            else{
                high = guess-1;
            }
        }

        return res;
    }
};