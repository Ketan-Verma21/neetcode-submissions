class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());

        vector<pair<int, int>> sortedQueries;
        for (int i = 0; i < queries.size(); ++i) {
            sortedQueries.push_back({queries[i], i});
        }
        sort(sortedQueries.begin(), sortedQueries.end());

        // Stores {interval length, right endpoint}
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;

        vector<int> ans(queries.size(), -1);
        int j = 0;

        for (auto [x, originalIndex] : sortedQueries) {
            while (j < intervals.size() && intervals[j][0] <= x) {
                int left = intervals[j][0];
                int right = intervals[j][1];
                pq.push({right - left + 1, right});
                ++j;
            }

            while (!pq.empty() && pq.top().second < x) {
                pq.pop();
            }

            if (!pq.empty()) {
                ans[originalIndex] = pq.top().first;
            }
        }

        return ans;
    }
};