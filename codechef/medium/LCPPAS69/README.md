# LCPPAS69

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program that checks if a given number is divisible by both 3 and 5.

[ **Note:** Print the output in the same format as given below.]

### Sample 1:
Input
Output
```
15
```
```
Divisible by both 3 and 5
```
### Sample 2:
Input
Output
```
20
```
```
Not divisible by both 3 and 5
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:45:27.223Z  

```cpp
#include <iostream>

using namespace std;

int main() {
    int num;
    cin >> num;

    if (num%3==0 && num%5==0){
        cout<<"Divisible by both 3 and 5";
    }else{
        cout<<"Not divisible by both 3 and 5";
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS69)