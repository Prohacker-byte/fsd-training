#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;   
    int t=0;
    int y;
    vector<int> vec(n);
    for (int i = 0; i < n; i++) {
        cin >> vec[i];
    }
    sort(vec.begin(), vec.end());
    
 for (int i = 0; i < n; i++) {
        if( vec[i]==vec[i+1])
        {
            t=t+1;
            y= vec[i];
        }
        
    }
    if(t==0 )
    {
        cout<<"no duplicate";
    }
    else{
        cout<<y<<" "<<t;
    }
}
