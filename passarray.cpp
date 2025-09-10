#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;   
    int t=0;
    int y;
    vector<int> vec1(n);
    for (int i = 0; i < n; i++) {
        cin >> vec1[i];
    }
    vec1.insert(vec1.begin(),vec1.end(), 3);