class TimeMap {
public:
    unordered_map<string, vector<pair<string, int>>> t;

    TimeMap() {
    }

    void set(string key, string value, int timestamp) {
        t[key].push_back({value, timestamp});
    }

    string get(string key, int timestamp) {
        auto k = t.find(key);

        if (k == t.end())
            return "";

        auto& v = k->second;

        int left = 0;
        int right = (int)v.size() - 1;
        string result = "";

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (v[mid].second == timestamp) {
                return v[mid].first;
            }
            else if (v[mid].second > timestamp) {
                right = mid - 1;
            }
            else {
                result = v[mid].first;
                left = mid + 1;
            }
        }

        return result;
    }
};