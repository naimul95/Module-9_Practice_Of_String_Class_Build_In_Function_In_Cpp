#include<bits/stdc++.h>
using namespace std;

int main() {
    string s;
    bool find = false;
    while (cin >> s) { 
        if (s == "Jessica") {
            find = true;
        }
    }
    
    if (find == true) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
    
    return 0;
}
