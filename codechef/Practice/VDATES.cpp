// Problem: VDATES
// Platform: codechef
// Language: C++​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/1to2stars/LP1TO201/problems/VDATES
// Solved on: 2026-12-21T05:53:46.208Z

#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	while(t--){
	    int d,l,r;
	    cin >>d>>l>>r;
	    if(d >= l && d <= r){
	        cout << "Take second dose now"<<endl;
	    }
	    else if(d < l){
	        cout<< "Too Early" << endl;
	    }
	    else{
	        cout<<"Too Late" << endl;
	    }
	}

}
