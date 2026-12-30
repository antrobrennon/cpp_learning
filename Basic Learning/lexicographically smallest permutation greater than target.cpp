#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    string ans = "";

    bool solve(string &target, int pos, int freq[]) {
        if (pos == target.size()) {
            return false;
        }

        for (int c = 0; c < 26; c++) {
            if (freq[c] == 0)
                continue;

            char ch = 'a' + c;

            if (ch < target[pos])
                continue;

            freq[c]--;
            ans += ch;

            if (ch > target[pos]) {
                for (int j = 0; j < 26; j++) {
                    while (freq[j] > 0) {
                        ans += ('a' + j);
                        freq[j]--;
                    }
                }
                return true;
            }

            if (solve(target, pos + 1, freq)) {
                return true;
            }

            ans.pop_back();
            freq[c]++;
        }

        return false;
    }

    string lexGreaterPermutation(string s, string target) {
        int freq[26] = {};

        for (char ch : s) {
            freq[ch - 'a']++;
        }

        solve(target, 0, freq);

        return ans;
    }
};

int main() {
    string s, target;

    cout << "Enter source string (s): ";
    if (!(cin >> s)) return 0;

    cout << "Enter target string (target): ";
    if (!(cin >> target)) return 0;

    Solution solver;
    string result = solver.lexGreaterPermutation(s, target);

    cout << "\n--- Result ---" << endl;
    if (result.empty()) {
        cout << "No lexicographically greater permutation possible." << endl;
    } else {
        cout << "Lexicographically greater permutation: " << result << endl;
    }

    return 0;
}
