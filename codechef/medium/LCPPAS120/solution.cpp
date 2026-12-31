 #include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a=0,b=1,temp;
    cout<<a<<" "<<b<<" ";
    // Update your code below this line
    for (int i=2;i<n;i++){
        temp=a+b;
        cout<<temp<<" ";
        a=b;
        b=temp;
    }


    return 0;
}