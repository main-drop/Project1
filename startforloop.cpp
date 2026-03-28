#include <iostream>
using namespace std;
int main(){
    int i,j,n; 
    cout <<"Enter Total * :";cin>>n;
    for (i = 1 ; i<=n; i++){ 
        for(j = 1; j <= i; j++){
          cout<<"*";
        }
        cout<<endl;
    }
}