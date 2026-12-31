# LCPPAS109

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program that utilizes a while loop to print the squares of numbers from 1 to $N$.

Check the sample input / output below further clarity.

### Sample 1:
Input
Output
```
5
```
```
1 4 9 16 25
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:02:18.040Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    // Write your code here
    int a;
    cin>>a;
    for(int i=1 ; i<=a ; i++){
        cout<<i*i<<" ";
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS109)