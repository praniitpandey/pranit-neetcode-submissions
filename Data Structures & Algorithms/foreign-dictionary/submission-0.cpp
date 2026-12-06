class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indegree;

        for (const auto& w : words) {
            for (char c : w) {
                adj[c];
                indegree[c];
            }
        }

        for (int i = 1; i < words.size(); i++) {
            int len1 = words[i - 1].size(), len2 = words[i].size();
            int minLen = min(len1, len2);
            if (len1 > len2 && words[i - 1].substr(0, minLen) == words[i].substr(0, minLen)) {
                return "";
            }
            for (int j = 0; j < minLen; j++) {
                if (words[i - 1][j] != words[i][j]) {
                    if (!adj[words[i - 1][j]].count(words[i][j])) {
                        adj[words[i - 1][j]].insert(words[i][j]);
                        ++indegree[words[i][j]];
                    }
                    break;
                }
            }
        }

        queue<char> bfs;
        for (auto [c , i] : indegree) {
            if (i == 0) {
                bfs.push(c);
            }
        }

        string dict = "";
        while (!bfs.empty()) {
            char u = bfs.front();
            bfs.pop();

            for (char v : adj[u]) {
                --indegree[v];

                if (indegree[v] == 0) {
                    bfs.push(v);
                }
            }

            dict.push_back(u);
        }

        if (dict.size() < adj.size()) {
            return "";
        }
        else {
            return dict;
        }
    }
};
