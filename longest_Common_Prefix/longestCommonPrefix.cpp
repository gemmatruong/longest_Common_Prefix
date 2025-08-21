#include <iostream>
#include <vector>
#include <string>

using namespace std;


class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        string commonPrefix = "";

        for (int i = 0; i < strs[0].length(); ++i) {
            char letter = strs[0][i];
            bool common = true;
            for (int j = 1; j < strs.size(); ++j) {
                if (i >= strs[j].length() || strs[j][i] != letter) {
                    common = false;
                    break;
                }
            }
            if (common)
                commonPrefix += letter;
            else
                break;
        }
        return commonPrefix;
    }
};

int main()
{
    Solution sln;

    vector<string> test1 = { "flower", "flow", "flight" };
    vector<string> test2 = { "dog","racecar","car" };
    vector<string> test3 = { "cir", "car" };

    cout << "Case 1: Longest common prefix of [ ";
    for (auto i : test1)
        cout << i << " ";
    cout << "] is: " << sln.longestCommonPrefix(test1) << endl << endl;

    cout << "Case 2: Longest common prefix of [ ";
    for (auto j : test2)
        cout << j << " ";
    cout << "] is: " << sln.longestCommonPrefix(test2) << endl << endl;

    cout << "Case 3: Longest common prefix of [ ";
    for (auto k : test3)
        cout << k << " ";
    cout << "] is: " << sln.longestCommonPrefix(test3) << endl << endl;


    return 0;
}