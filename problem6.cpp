#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout<<"Enter the number of rows columns: "<<endl;
    cin >> n >> m;
    double a[100][100];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++) {
        double sum = 0;
        for (int j = 0; j < m; j++) {
            sum += a[i][j];
        }
        cout << "Average of row: "<< sum / m << endl;
    }
    return 0;
}