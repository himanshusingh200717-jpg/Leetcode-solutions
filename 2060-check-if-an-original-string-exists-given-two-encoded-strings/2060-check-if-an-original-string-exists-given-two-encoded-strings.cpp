
class Solution {
public:
    unordered_map<string, bool> memo;

    bool dfs(string &s1, string &s2, int i, int j, int diff) {

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        string key = to_string(i) + "#" +
                     to_string(j) + "#" +
                     to_string(diff);

        if (memo.count(key)) return memo[key];

        // Parse digits from s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int p = i; p < s1.size() && isdigit(s1[p]); p++) {
                num = num * 10 + (s1[p] - '0');

                if (dfs(s1, s2, p + 1, j, diff + num))
                    return memo[key] = true;
            }
        }

        // Parse digits from s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int p = j; p < s2.size() && isdigit(s2[p]); p++) {
                num = num * 10 + (s2[p] - '0');

                if (dfs(s1, s2, i, p + 1, diff - num))
                    return memo[key] = true;
            }
        }

        // Consume a letter from s1 against extra characters of s2
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1))
                return memo[key] = true;
        }

        // Consume a letter from s2 against extra characters of s1
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1))
                return memo[key] = true;
        }

        // Match two actual letters
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j])) {

            if (s1[i] == s2[j]) {
                if (dfs(s1, s2, i + 1, j + 1, 0))
                    return memo[key] = true;
            }
        }

        return memo[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        memo.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};
