class Solution {
public:
    long long fun(vector<int>&piles , int n , int guess){
        long long hour = 0;
        for(int i= 0; i<n;i++){
            hour = hour+ piles[i]/guess;
            if(piles[i]%guess!=0){
                hour++;
            }
        }
        return hour;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low = 1 , high = *max_element(piles.begin(),piles.end());
        int n = piles.size();
        int result =-1;
        while(low<=high){
            long long guess = low + (high-low)/2;
            long long hour = fun(piles , n , guess);
            if(hour>h){
                low = guess+1;
            }
            else{
                result = guess;
                high = guess -1;
            }

        }
        return result;
        
    }
};