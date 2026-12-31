# LCPPAS60

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to print the grades of a student based on the marks they have obtained provided as input. The student is graded **A** if marks are greater than **90**, **B** if marks are greater than **70**, **C** if greater than or equal to **40**, else **F**.

### Sample 1:
Input
Output
```
95  
```
```
A  
```
### Sample 2:
Input
Output
```
40
```
```
C
```
### Sample 3:
Input
Output
```
20
```
```
F
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:40:54.750Z  

```cpp
 #include <iostream>
using namespace std;

int main() {
	int a;
	cin>>a;
	if (a>90 && a<=100){
	    cout<<"A";
	    
	}else if(a>70 && a<=90){
	    cout<<"B";
	}else if(a>=40 && a<=70){
	    cout<<"C";
	}else{
	    cout<<"F";
	}

}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS60)