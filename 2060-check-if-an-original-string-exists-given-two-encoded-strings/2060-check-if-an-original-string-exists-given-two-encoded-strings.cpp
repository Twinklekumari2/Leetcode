class Solution {
    bool visited[41][41][2001];

    bool dfs(int i, int j, int diff, const string& s1, const string& s2) {
        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        if (visited[i][j][diff + 1000]) {
            return false;
        }
        visited[i][j][diff + 1000] = true;

        if (i < n && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < n && isdigit(s1[k]); ++k) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + num, s1, s2)) {
                    return true;
                }
            }
            return false;
        }

        if (j < m && isdigit(s2[j])) {
            int num = 0;
            for (int k = j; k < m && isdigit(s2[k]); ++k) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - num, s1, s2)) {
                    return true;
                }
            }
            return false;
        }

        if (diff == 0) {
            if (i < n && j < m && s1[i] == s2[j]) {
                return dfs(i + 1, j + 1, 0, s1, s2);
            }
        } else if (diff > 0) {
            if (j < m) {
                return dfs(i, j + 1, diff - 1, s1, s2);
            }
        } else {
            if (i < n) {
                return dfs(i + 1, j, diff + 1, s1, s2);
            }
        }

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        memset(visited, false, sizeof(visited));
        return dfs(0, 0, 0, s1, s2);
    }
};