# LCPPAS140

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Develop a function to compute and return the area of a rectangle, given its length and width.

### Sample 1:
Input
Output
```
5 8
```
```
40
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:16:21.310Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS140)