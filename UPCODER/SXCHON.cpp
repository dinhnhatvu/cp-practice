#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    vector<int> ds;
    while(cin >> n) {
        ds.push_back(n);
    }
    for (int i = 0; i < ds.size() - 1; i++) {
        int pos = i;
        for (int j = i + 1; j < ds.size(); j++) {
            if (ds[j] < ds[i]) {
                pos = j;
            }
        }
        swap(ds[i], ds[pos]);
    }

    for (int i = 0; i < ds.size(); i++) {
        cout << ds[i] << " ";
    }

    return 0;
}