# Bresenham's Line Drawing Algorithm

## Overview
Bresenham's Line Drawing Algorithm is an efficient raster graphics algorithm used to draw a straight line between two points. It determines the nearest pixels to the ideal line using integer arithmetic, avoiding floating-point calculations.

## Algorithm Description
The algorithm uses a decision parameter (`err`) to determine which pixel should be plotted next. It supports lines in all directions by adjusting the increments of the x and y coordinates using `ix` and `iy`.

## Algorithm
1. Input the starting point `(x1, y1)` and ending point `(x2, y2)`.
2. Calculate the absolute differences:
   - `delX = abs(x2 - x1)`
   - `delY = abs(y2 - y1)`
3. Determine the direction of movement:
   - `ix = 1` if `x2 > x1`, otherwise `-1`.
   - `iy = 1` if `y2 > y1`, otherwise `-1`.
4. Initialize the error parameter: `err = delX - delY`.
5. Plot the current pixel using `putpixel()`.
6. If the current point is the endpoint, terminate the loop.
7. Calculate the decision parameter: `Pk = 2 * err`.
8. Update the coordinates:
   - If `Pk > -delY`, update `err = err - delY` and increment/decrement `x1` by `ix`.
   - If `Pk < delX`, update `err = err + delX` and increment/decrement `y1` by `iy`.
9. Repeat until the endpoint is reached.

## Complexity Analysis
- **Time Complexity:** O(max(delX, delY)) — each iteration advances at least one coordinate.
- **Space Complexity:** O(1) — uses a constant amount of extra memory.

## Output
The program accepts two endpoints as input and displays a straight line between them using Bresenham's Line Drawing Algorithm.

### Sample Output
<!-- Insert your output screenshot here -->
<img width="473" height="92" alt="image" src="https://github.com/user-attachments/assets/d89aa4ec-42c9-4c64-8c39-63b3439aed75" />

<img width="599" height="470" alt="image" src="https://github.com/user-attachments/assets/b59efc5d-4229-43a7-b7ce-e7b66e393aaf" />


## Technologies Used
- C Programming
- Computer Graphics
- `graphics.h` (BGI Graphics Library)
