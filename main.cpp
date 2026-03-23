#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
struct Diem {
    int x,y;
    };
    bool cmp (Diem a, Diem b){
    if(a.x!=b.x)
        return a.x<b.x;
        return a.y>b.y;
    }
int main(){
    int n;
    cin>>n;
    Diem diem;
    vector<Diem> d(n);
     for(int i=0;i<n;i++){
        cin>>d[i].x>>d[i].y;
        }
    sort(d.begin(),d.end(),cmp);
    for(int i=0;i<n;i++){
        cout<<d[i].x<<" "<<d[i].y<<endl;
        }
        return 0;
}
