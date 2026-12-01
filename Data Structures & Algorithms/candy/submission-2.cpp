class Solution {
public:
    int n;
    vector<int> nums;
    tuple<int,int> neigh(int i){
        int a= i==0? 1e9: i-1;
        int b= i==n-1 ? 1e9:i+1;
        return {a,b};
    }
    int candy(vector<int>& ratings) {
    int n = ratings.size();
    vector<int> candies(n, 1);

    for (int i = 1; i < n; ++i) {
        if (ratings[i] > ratings[i - 1])
            candies[i] = candies[i - 1] + 1;
    }

    for (int i = n - 2; i >= 0; --i) {
        if (ratings[i] > ratings[i + 1])
            candies[i] = max(candies[i], candies[i + 1] + 1);
    }

    return accumulate(candies.begin(), candies.end(), 0);
}
};