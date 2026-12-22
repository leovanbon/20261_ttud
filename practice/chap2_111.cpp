#include<bits/stdc++.h>
using namespace std;

int n;
string s;

void gen(int pos, int cnt, bool found){
    if(pos == n){
        if(found) cout << s << '\n';
        return;
    }

    s.push_back('0');
    gen(pos + 1, 0, found);
    s.pop_back();

    s.push_back('1');
    gen(pos + 1, cnt + 1, found || cnt + 1 >= 3);
    s.pop_back();
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    gen(0, 0, false);

    return 0;
}