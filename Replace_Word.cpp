#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    
    for (int i = 0; i< n; i++) {
        string s, x;
        cin >> s >> x;
        
        string result = "";
        int s_len = s.length();
        int x_len = x.length();
        for (int i = 0; i < s_len; ) {
         int  match = 1;
            if (i + x_len <= s_len) {
                for (int j = 0; j < x_len; j++) {
                    if (s[i + j] != x[j]) {
                        match = 2;
                    }
                }
            } else {
                match = 2;
            }

            if (match == 1) {
                result = result + "#";
                i = i + x_len; 
            } 
            else {
                result = result + s[i];
                i = i + 1;
            }
        }
        
        cout << result << endl;
    }
    
    return 0;
}
