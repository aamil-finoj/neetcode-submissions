class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        int n = position.size();
        vector<pair<int,int>> arr(n);

        for (int i=0; i<n; i++) arr[i] = {position[i], speed[i]};

        sort(arr.begin(), arr.end());

        stack<double> st;

        for (int i=n-1; i>=0; i--){
            double time = (double)(target-arr[i].first)/arr[i].second;
            if (st.empty()) st.push(time);
            else{
                if (time>st.top()) st.push(time);
            }
        }

        return st.size();


    }
};
