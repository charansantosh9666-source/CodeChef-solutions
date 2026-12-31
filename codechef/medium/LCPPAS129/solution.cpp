#include <iostream>
using namespace std;

int main() {
    // Write your code here
    int a;
    cin>>a;
    int num[a];
    for(int i=0;i<a;i++){
        cin>>num[i];
        
    }
    for(int i=0;i<a;i++){
        if (num[i]==8){
            cout<<i;
            break;
        }
    }
    return 0;
}