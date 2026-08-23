class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> rank;
        vector<int>res;
        for(const auto num:nums){
            rank[num]++;
        }
        priority_queue<pair<int, int>> pq;
        for (auto const& [val, freq] : rank) {
            pq.push({freq, val});
        }
        while (k > 0 && !pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return res;
    }
};


