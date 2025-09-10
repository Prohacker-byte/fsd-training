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
    int j;
   int l=0;
   int r=0;
    cin >> j;   
    
    vector<int> vec2(j);
    for (int i = 0; i < j; i++) {
        cin >> vec2[i];
    }
    int h=n+j;
    vector<int>vec3(h);
   while(l<n && r<j)
   {
    if(vec1[l]<vec2[r])
    {
        vec3[t]= vec1[l];
        t++;
        l++;
    }
    else{
        vec3[t]=vec2[r];
        t++;
        r++;

    }
     }
    while(l<n)
    {
        vec3[t]=vec1[l];
        l++;
        t++;
    }
    while(r<j)
    {
        vec3[t]=vec2[r];
        r++;
        t++;
    }
     for (int i = 0; i <h; i++) {
        cout<< vec3[i]<<endl;
    }

    return 0;
   }

    


