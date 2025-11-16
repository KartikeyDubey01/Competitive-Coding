#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> generate(int numRows) {
    vector<vector<int>> ans;

    for (int i = 0; i < numRows; i++) {
        vector<int> row(i + 1, 1);

        for (int j = 1; j < i; j++) {
            row[j] = ans[i - 1][j - 1] + ans[i - 1][j];
        }

        ans.push_back(row);
    }
    return ans;
}

int main() {
    int n;
    cin >> n;

    vector<vector<int>> result = generate(n);

    for (auto &row : result) {
        for (int val : row)
            cout << val << " ";
        cout << endl;
    }

    return 0;
}
