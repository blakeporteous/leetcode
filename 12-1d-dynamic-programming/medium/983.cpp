class Solution {
private:
    unordered_map<int, int> dp = {};
    vector<int> days;
    vector<int> costs;

    int dfs(int i){
        if (i == days.size()) return 0;
        if (dp.count(i)) return dp[i];

        dp[i] = INT_MAX;
        
        int durations[3] = {1, 7, 30};
        for (int k = 0; k < 3; k++) {
            int d = durations[k];
            int c = costs[k];
            int j = i;
            while(j < days.size() && days[j] < days[i] + d) {
                j+= 1;
            }
            dp[i] = min(dp[i], c + dfs(j));
        }
        return dp[i];
    }
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        this->days = days;
        this->costs = costs;
        return dfs(0);
    }
};
