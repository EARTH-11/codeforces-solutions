#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
   cin >> t ;
   while (t--){
   	int a ,d,r,l,k;
   	cin >> a >> d >> l >> r >> k;
   	int sum = a;
   	for (int i = 1 ; i<= k; i++ ){
   		if (l <= sum && sum <= r){
   			sum = r + 1;
   		}
   		if ( i == k ){
   			cout << sum <<'\n';
   		}else {
   			sum += d;
   		}
   	}
   	
   }
     return 0;
}
