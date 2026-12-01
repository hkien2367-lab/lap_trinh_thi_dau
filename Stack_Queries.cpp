#include<bits/stdc++.h>
#define fr(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
int t,x;
stack<int> st;
void doc(){
    cin >> t;
    fr(i,1,t){
        cin >> x;
        if(x==1){
            cin >> x;
            st.push(x);
        }
        else if(x==2 && !st.empty()){
            st.pop();
        }
        else if(x==3){
            if(!st.empty())
                cout << st.top() << endl;
            else cout << "Empty!" << endl;
        }
    }
}
int main(){
    doc();
    return 0;
}