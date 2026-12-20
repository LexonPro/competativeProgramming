// Problem: CHFRICH
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/1to2stars/LP1TO201/problems/CHFRICH
// Solved on: 2026-12-20T20:08:31.863Z

#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	while(t--){
	    int a,b,x;
	    cin >> a >> b >> x;
	    int count = 0;
	    while(a<b){
	        a += x;
	        count++;
	    }
	    cout << count << endl;
	}

}
