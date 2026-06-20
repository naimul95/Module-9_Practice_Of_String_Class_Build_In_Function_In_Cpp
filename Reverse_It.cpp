#include<bits/stdc++.h>
using namespace std;
class Student {
public:
    string name;
    int cls;
    char sec;
    int id;
};

int main() {
    int n;
    cin >> n;
    
    Student students[100];
    string sections = ""; 
    
    for (int i = 0; i < n; i++) {
        cin >> students[i].name >> students[i].cls >> students[i].sec >> students[i].id;
        sections += students[i].sec; }
    
    reverse(sections.begin(), sections.end());
    
    for (int i = 0; i < n; i++) {
        students[i].sec = sections[i]; 
        
        cout << students[i].name << " " << students[i].cls << " " << students[i].sec << " " << students[i].id << endl;
    }
    
    return 0;
}
