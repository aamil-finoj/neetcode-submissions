class Solution {
public:
    int mySqrt(int x) {

        if (x==0) return 0;
        if (x==1) return 1;
        
        int l = 1, r = x/2;
        int ans = 0;

        while (l<=r){

            int mid = l + (r-l)/2;
            if (mid>x/mid) r = mid-1;
            else {ans=mid; l = mid+1;}


        }

        return ans;



    }
};