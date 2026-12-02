class DisjointSet {
    vector<int> parent;
    vector<int> size;

public:
    DisjointSet(int n) {
        parent.resize(n);
        size.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);
    }

    int findLeader(int node) {
        if (parent[node] == node) {
            return node;
        }
        return parent[node] = findLeader(parent[node]);
    }

    void connect(int first, int second) {
        int firstLeader = findLeader(first);
        int secondLeader = findLeader(second);

        if (firstLeader != secondLeader) {
            if (size[firstLeader] < size[secondLeader]) {
                swap(firstLeader, secondLeader);
            }
            parent[secondLeader] = firstLeader;
            size[firstLeader] += size[secondLeader];
        }
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int length = s.length();
        DisjointSet group(length);

        for (const auto& pair : pairs) {
            group.connect(pair[0], pair[1]);
        }

        unordered_map<int, vector<int>> groupPositions;
        unordered_map<int, vector<char>> groupLetters;

        for (int index = 0; index < length; ++index) {
            int leader = group.findLeader(index);
            groupPositions[leader].push_back(index);
            groupLetters[leader].push_back(s[index]);
        }

        for (auto& [leader, positions] : groupPositions) {
            vector<char>& letters = groupLetters[leader];
            sort(letters.begin(), letters.end());

            for (int i = 0; i < positions.size(); ++i) {
                s[positions[i]] = letters[i];
            }
        }

        return s;
    }
};