class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  // Path Compression
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px != py) {
            parent[px] = py;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<char>> groups;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(s[i]);
        }

        for (auto &it : groups) {
            sort(it.second.rbegin(), it.second.rend());
        }

        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = groups[root].back();
            groups[root].pop_back();
        }

        return s;
    }
};