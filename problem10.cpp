#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }
    for (int i = 1; i < v.size() - 1; i++) {
        if ((v[i] < v[i - 1]) && (v[i] < v[i + 1])) {
            cout << v[i] << " ";
        }
    }
    return 0;
}