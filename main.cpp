#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    vector<int> fibN;

    cout << "how many times?" << endl;
    cin >> n;

    fibN.push_back(0);
    if (n > 1) fibN.push_back(1);

    for (int i = 0; i <= n; i++) {
        int next = fibN[fibN.size() - 1]+ fibN[fibN.size() - 2];
        fibN.push_back(next);

        cout << next << endl;
    }

    return 0;
}