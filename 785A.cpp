#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
   if (!(cin>>t)) return 0;
      string s;

   long long total = 0;
   for (int i =0; i< t; ++i){
   	cin >> s;
   	
   	if (s == "Tetrahedron") total+= 4;
   	else if (s == "Icosahedron") total+= 20; 
   		else if (s == "Cube") total+= 6; 
   			else if (s == "Dodecahedron") total+= 12; 
   				else if (s == "Octahedron") total+= 8; 
   	
   }
     
     cout << total << '\n';
     return 0;
}

