#include <iostream>
#include <vector>
#include <string>
#include <chrono>
#include <algorithm>

using namespace std;

// Returns both the length and the actual LCS string
string findLCS(const string& X, const string& Y) {
    int m = X.length();
    int n = Y.length();

    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    // Fill the DP table
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (X[i - 1] == Y[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    // Backtrack to reconstruct the LCS string
    string lcs = "";
    int i = m, j = n;
    while (i > 0 && j > 0) {
        if (X[i - 1] == Y[j - 1]) {
            lcs.push_back(X[i - 1]);
            i--;
            j--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }
    reverse(lcs.begin(), lcs.end());
    return lcs;
}

int main() {
    string X = "AGGTAB";
    string Y = "GXTXAYB";

    auto start = chrono::high_resolution_clock::now();
    string lcs = findLCS(X, Y);
    auto end = chrono::high_resolution_clock::now();

    chrono::duration<double, milli> exec_time = end - start;

    cout << "String 1       : " << X << "\n";
    cout << "String 2       : " << Y << "\n";
    cout << "LCS String     : " << lcs << "\n";
    cout << "LCS Length     : " << lcs.length() << "\n";
    cout << "Execution Time : " << exec_time.count() << " ms\n";
    cout << "Time Complexity: O(m * n)\n";

    return 0;
}