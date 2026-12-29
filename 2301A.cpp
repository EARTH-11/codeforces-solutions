#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n ;
    

    while (n--){
    	int t;
    	cin >> t; 
    	    vector<int> a(t);
    	for ( int i =0 ; i < t; i++){
    		cin >> a[i];
    	}
    	int count = 0;
    	for(int i = 0; i < t ; i++){
    		bool yes = false;
    		for (int j = 0; j < t ; j++){
    			for(int k = 0; k < t ; k++){
    				if (a[j] + a[k] == a [i]){
    					yes = true;
    				}
    			}
    		}
    		if (yes){
    			count++;
    		}
    	}
    	cout << count << '\n';
    	
    }
    return 0;
}
