class TimeMap {
public:
    // 1. 補上 pair
    unordered_map<string, vector<pair<int, string>>> keyS;

    TimeMap() {}
    
    void set(string key, string value, int timestamp) {
        // 2. 移除大括號，直接傳遞參數給 pair 建構子
        keyS[key].emplace_back(timestamp, value);
    }
    
    string get(string key, int timestamp) {
        auto& values = keyS[key];
        int l = 0, r = values.size() - 1;
        string result = "";
        
        // 3. 補上 <= 確保 l == r 時也會檢查
        while (l <= r) {
            int m = l + (r - l) / 2;
            // 4. 統一變數名稱為 m
            if (values[m].first <= timestamp) {
                result = values[m].second;
                l = m + 1;
            } else {
                r = m - 1;
            }
        }
        return result;
    }
};