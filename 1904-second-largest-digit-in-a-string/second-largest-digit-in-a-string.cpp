class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<int> a;
        for (int i = 0; i < n; i++) {
            if (!isalpha(s[i])) {
                a.push_back(s[i] - '0');
            }
        }
        sort(a.begin(), a.end());

        a.erase(unique(a.begin(), a.end()), a.end());
        int p = a.size();
        return p < 2 ? -1 : a[p - 2];
    }
};