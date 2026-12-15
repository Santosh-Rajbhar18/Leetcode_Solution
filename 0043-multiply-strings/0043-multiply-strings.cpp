class Solution {
public:
string multiply(string a, string b) {
    if (a == "0" || b == "0") return "0";
    int m = a.size(), n = b.size();
    vector<int> r(m + n);
    for (int i = m - 1; i >= 0; i--)
        for (int j = n - 1; j >= 0; j--) {
            int s = (a[i] - '0') * (b[j] - '0') + r[i + j + 1];
            r[i + j + 1] = s % 10;
            r[i + j] += s / 10;
        }
    string ans;
    for (int d : r)
        if (!ans.empty() || d) ans += d + '0';
    return ans;
}
};