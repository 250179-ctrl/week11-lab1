#include <iostream>
using namespace std;
int main() {
int n;
    cout<<"Enter the size : ";
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        if (x>0) {
            v.push_back(x);
        }
    }
        for (int i=0;i<v.size()-1;i++) {
            for (int j=0;j<v.size()-i-1;j++) {
                if (v[j]>v[j+1]) {
                    int temp = v[j];
                    v[j] = v[j+1];
                    v[j+1] = temp;
                }
            }
        }
        for (int x:v)
            cout<<x<<" ";
            return 0;

}
