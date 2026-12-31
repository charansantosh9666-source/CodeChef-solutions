#include <iostream>
using namespace std;

int calculateArea(int length, int width) {
    // Complete this function
    return length*width;
}

int main() {
    int length, width;
    cin>>length>>width;
    // take length and width as input

    int area = calculateArea(length, width);
    cout << area;
    
    return 0;
}