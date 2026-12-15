#include <bits/stdc++.h>
#include <vector>
#include <string>

using namespace std;

int main(){
    int l, d, n;
    cin >>l>>d>>n;

    int numBirds = 0; 

    vector<int> v(n); 
    
    for (auto& x : v) cin >> x; 

    
    

    
    sort(v.begin(), v.end());

    int currIndex = 0;

    
    for (int i = 6; i <= l-6; i += d){
        if(currIndex < v.size() && (i + d) <= v[currIndex]){
            //cout<<"Got here!";

            cout<<"current i: "<<i<<" and currIndex: "<<currIndex<<"\n";
            if((i-d)>=v[currIndex]){
                currIndex++;
            }
        }
        else{
            //cout<<"CurrentIndex is: "<<currIndex<<"\n";
            cout<<"Current i is: "<<i<<"\n";
            numBirds++;
        }
    }

    cout<<numBirds;

}