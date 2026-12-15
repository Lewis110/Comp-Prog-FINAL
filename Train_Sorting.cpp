#include <bits/stdc++.h>
#include <vector>
#include <string>

using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n); 
    for (auto& x : a) cin >> x; 
    
    
    vector<int> dp(n, 1);

    for(int i = 0; i< n; i++){
        for (int j = 0; j<i; j++){
            if(a[j] < a[i]){
                //cout<<a[j] << " is a[j], "<<a[i]<<" is a[i] (with i = to "<<i<<")\n";
                //cout<< dp[i]<<" is dp[i], "<< dp[j]+1<< " is dp[j]+1\n";
                dp[i] = max(dp[i], dp[j]+1);
                //cout<<"dp[i] final is: "<<dp[i]<<"\n";
            }
            else if(a[i]<=a[j] && (j==0 || a[j-1] >= a[j]) && a[j+1] >= a[j]){
                //cout<<"current dp of "<<i+1<<" is "<< dp[i]<<"\n";
                dp[j] += 1;
                //cout<<"dp of "<<i+1<<" equals "<<dp[i]<<"\n";
                //cout<<"dp[j] of "<<j+1<<" equals "<<dp[j]<<"\n";
            }
        }
    }

    int my_max = -1;
    for(int m = 0; m<dp.size(); m++){
        my_max = max(my_max, dp[m]);
    }
    cout<<my_max;
    
}