# LCPPAS30

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Declare a variable **"temperature"** and initialise it with a value of **25.5** (in Celsius) and Print it in Celsius and Kelvin(add 273 to temperature in Celsius). [ **Note:** print the output exactly in the same format as given below.]

### Sample 1:
Input
Output
```
```
```
Celsius - 25.5  
Kelvin - 298.5  
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:33:50.743Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    
    // Declare and initialize temperature variable with 25.5
    float t=25.5;
    
    cout << "Celsius - " << t << endl;  // Print the temperature in Celsius 
    cout << "Kelvin - " << t + 273; // Print the temperature in Kelvin 

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/LCPPAS30)