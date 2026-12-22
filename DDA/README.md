# DDA Line Drawing Algorithm

## Overview
The **Digital Differential Analyzer (DDA)** is a line-drawing algorithm used in Computer Graphics to generate a straight line between two given endpoints. It calculates intermediate pixel positions using incremental changes in the x and y coordinates.

This implementation uses floating-point arithmetic and the `round()` function to determine the nearest pixel coordinates.

## Algorithm

Given two endpoints:
- Starting point: `(x1, y1)`
- Ending point: `(x2, y2)`

### Steps

1. Read the coordinates of the starting and ending points.
2. Calculate the differences:
   - `dx = x2 - x1`
   - `dy = y2 - y1`
3. Calculate the number of steps:
   - `steps = max(abs(dx), abs(dy))`
4. Calculate the increments:
   - `xInc = dx / steps`
   - `yInc = dy / steps`
5. Initialize the current coordinates with the starting point.
6. Use a loop from `0` to `steps` to:
   - Round the current x and y coordinates.
   - Plot the pixel using `putpixel()`.
   - Increment x and y using `xInc` and `yInc`.
7. Display the generated line and wait for a key press.

## Sample Output

<img width="667" height="139" alt="image" src="https://github.com/user-attachments/assets/85abaf42-439a-410b-8fe9-b3c61c773036" />


<img width="599" height="469" alt="image" src="https://github.com/user-attachments/assets/c3e28ee4-10f8-4b0b-84bd-9a4c4d9d4c0a" />


## Implementation Details

The program uses the following functions:

| Function | Purpose |
|---|---|
| `abs()` | Calculates the absolute difference. |
| `round()` | Rounds floating-point coordinates to the nearest integer. |
| `initgraph()` | Initializes the graphics environment. |
| `putpixel()` | Plots an individual pixel. |
| `getch()` | Waits for a keyboard input. |
| `closegraph()` | Closes the graphics window. |

## Complexity Analysis

| Complexity | Value |
|---|---|
| Time Complexity | O(max(\|dx\|, \|dy\|)) |
| Space Complexity | O(1) |

## Technologies Used
- C/C++
- `graphics.h` (WinBGIm Graphics Library)
- GCC / MinGW Compiler

## How to Run

### 1. Clone the repository
```bash
git clone https://github.com/Amulya-44/CGV.git
```

### 2. Navigate to the project directory
```bash
cd CGV
```

### 3. Compile the program
```bash
g++ dda.cpp -o dda.exe -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32
```

### 4. Run the executable
```bash
./dda.exe
```

**Note:** WinBGIm must be properly installed and configured with your MinGW compiler.

## Author
**Amulya Shrestha (082BCT010)**

Computer Engineering  
IOE, Pulchowk Campus

---

*Computer Graphics and Visualization (CGV) – Line Drawing Algorithm Implementation.*
