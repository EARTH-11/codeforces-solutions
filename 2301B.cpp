#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n ;
    
    while (n--){
    	int n,m,x,y;
    	cin >> n >> m >> x >> y;
    	if ( x ==1 || x == n || y == 1 || y == m || (n*m)%2 == 0){
    		cout << "Alice" << '\n';
    	} else {
    		cout << "Bob" << '\n';
    	}
	}
    return 0;
}
