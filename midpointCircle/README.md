\# Midpoint Circle Drawing Algorithm



\## Overview

The \*\*Midpoint Circle Drawing Algorithm\*\* is a raster-based circle drawing algorithm used in Computer Graphics to generate a circle efficiently. It determines the closest pixels to the actual circle boundary using a decision parameter.



The algorithm uses the \*\*8-way symmetry of a circle\*\*, calculating points in one octant and reflecting them into the remaining seven octants.



\## Algorithm



Given:

\- Centre of the circle: `(xc, yc)`

\- Radius: `r`



\### Steps



1\. Initialize the starting point:

&#x20;  - `x = 0`

&#x20;  - `y = r`

2\. Initialize the decision parameter:

&#x20;  - `p = 1 - r`

3\. Repeat while `x <= y`:

&#x20;  - Plot the eight symmetric points of the circle using `putpixel()`.

&#x20;  - Increment `x` by 1.

&#x20;  - If `p < 0`:

&#x20;    - Update the decision parameter: `p = p + 2\*x + 1`

&#x20;  - Otherwise:

&#x20;    - Decrement `y` by 1.

&#x20;    - Update the decision parameter: `p = p + 2\*(x-y) + 1`

4\. Continue until `x > y`.



\## 8-Way Symmetry



For every calculated point `(x, y)`, the following eight symmetric points are plotted:



\- `(xc + x, yc + y)`

\- `(xc - x, yc + y)`

\- `(xc + x, yc - y)`

\- `(xc - x, yc - y)`

\- `(xc + y, yc + x)`

\- `(xc - y, yc + x)`

\- `(xc + y, yc - x)`

\- `(xc - y, yc - x)`



\## Implementation Details



The program uses the following graphics functions:



| Function | Purpose |

|---|---|

| `initgraph()` | Initializes the graphics environment. |

| `putpixel()` | Plots individual pixels. |

| `getch()` | Waits for a keyboard input. |

| `closegraph()` | Closes the graphics window. |



\## Complexity Analysis



| Complexity | Value |

|---|---|

| Time Complexity | O(r) |

| Space Complexity | O(1) |



\## Advantages

\- Uses integer arithmetic, making it computationally efficient.

\- Exploits 8-way symmetry to reduce calculations.

\- Avoids complex floating-point calculations.

\- Produces an efficient raster representation of a circle.



\## Technologies Used

\- C / C++

\- Graphics Library (`graphics.h`)

\- GCC / MinGW Compiler



\## How to Run



\### 1. Clone the repository

```bash

git clone https://github.com/Amulya-44/CGV.git

```



\### 2. Navigate to the project directory

```bash

cd CGV

```



\### 3. Compile the program

```bash

g++ midpoint\_circle.cpp -o midpoint\_circle.exe -lbgi -lgdi32 -lcomdlg32 -luuid -loleaut32 -lole32

```



\### 4. Execute the program

```bash

./midpoint\_circle.exe

```



\*\*Note:\*\* WinBGIm must be properly installed and configured with your MinGW compiler.



\## Author

\*\*Amulya Shrestha (082BCT010)\*\*



Computer Engineering  

IOE, Pulchowk Campus



\---



\*Computer Graphics and Visualization (CGV) – Circle Drawing Algorithm Implementation.\*

