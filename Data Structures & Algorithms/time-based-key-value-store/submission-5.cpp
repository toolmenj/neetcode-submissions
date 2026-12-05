class TimeMap {
    unordered_map<string, vector<pair<int, string>>> keyS;

public:
    void set(string key, string value, int timestamp) {
        keyS[key].emplace_back(timestamp, value);
    }

    string get(string key, int timestamp) {
        auto& v = keyS[key];
        int l = 0, r = v.size() - 1;

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (v[m].first <= timestamp) l = m + 1;
            else r = m - 1;
        }
        return r >= 0 ? v[r].second : "";
    }
};