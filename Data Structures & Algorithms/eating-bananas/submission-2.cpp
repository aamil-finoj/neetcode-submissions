class Solution {
public:

    bool solve(int speed, vector<int>& piles, int h){

        int time = 0;
        int n = piles.size();
        for (int i=0; i<n; i++){

            if (piles[i]%speed == 0) time+=piles[i]/speed;
            else time+= piles[i]/speed+1;

            if (time>h) return false;


        }

        return true;

    }


    int minEatingSpeed(vector<int>& piles, int h) {
        
        int small=INT_MAX, big=INT_MIN;
        for (int i=0; i<piles.size(); i++){

            small = min(small, piles[i]);
            big = max(big, piles[i]);

        }

        int l = 1, r = big;

        while (l<r){

            int mid = l+(r-l)/2;
            if (solve(mid,piles,h)) r = mid;
            else l = mid+1;

        }

        return l;



    }
};
