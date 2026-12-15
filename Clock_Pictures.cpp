#include <bits/stdc++.h>
#include <vector>
#include <string>

using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a1(n); 
    for (auto& x : a1) cin >> x;

    vector<int> a2(n); 
    for (auto& x : a2) cin >> x;

    sort(a1.begin(), a1.end());
    sort(a2.begin(), a2.end());

    if(a1.size() != a2.size()){
        cout<<"impossible";
    }

    if(a1.size() != 2){
        int flag = 0;
        for (int i = 0; i < n-1; i++){
            int diff1 = abs(a1[i] - a1[i+1]);
            int diff2 = abs(a2[i] - a2[i+1]);
            //cout<<"At "<<a1[i]<<" to "<<a1[i+1]<<"\n";
            if(diff1 != diff2){
                cout<<"impossible";
                flag = 1;
                break;
            }
        }
        int diff1 = max(abs((360000-a1[n-1]) + a1[0]), a1[n-1]-a1[0]);
        int diff2 = max(abs((360000-a2[n-1]) + a2[0]), a2[n-1]-a2[0]);
        if(flag != 1 && diff1 != diff2){
            cout<<"impossible";
        }
        else if(flag != 1){
            cout<<"possible";
        }
    }
    else{
        int diff1 = max(abs((360000-a1[1]) + a1[0]), a1[1]-a1[0]);
        int diff2 = max(abs((360000-a2[1]) + a2[0]), a2[1]-a2[0]);
        if(diff1 != diff2){
            cout<<"impossible";
        }
        else{
            cout<<"possible";
        }
    }

}
