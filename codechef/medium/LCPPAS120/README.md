# LCPPAS120

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to generate and print the first $N$ terms of the **Fibonacci series** using a for-loop.

The **Fibonacci series** is the sequence where each number is the **sum of the previous two numbers of the sequence**.

The number at the **nth position** can be represented by: **Fn = Fn-1 + Fn-2** 

where, **F0 = 0 and F1 = 1** 

Check the sample input / output below for further clarity.

### Input Format
- The first and only line of input contains $N$.
### Output Format
- On a single line, print the first $N$ terms of the fibonacci series with a space between them.
### Sample 1:
Input
Output
```
10
```
```
0 1 1 2 3 5 8 13 21 34 
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:06:33.368Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS120)