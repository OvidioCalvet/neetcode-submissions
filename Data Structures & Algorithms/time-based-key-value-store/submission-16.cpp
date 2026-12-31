class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> timeMap;
public:
    TimeMap() = default;
    
    void set(string key, string value, int timestamp) {
        timeMap[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        int l = 0, r = timeMap[key].size() - 1;
        string result = "";

        while (l <= r) {
            int m = (l + r) / 2;

            if (timeMap[key][m].first > timestamp) {
                r = m - 1;
            } else {
                result = timeMap[key][m].second;
                l = m + 1;
            }
        }
        return result;
    }
};
