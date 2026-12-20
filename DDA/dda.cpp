#include <graphics.h>
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int x1, y1, x2, y2;

    printf("Enter x1 y1: ");
    scanf("%d %d", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%d %d", &x2, &y2);

    int dx = x2 - x1;
    int dy = y2 - y1;
    int steps = (abs(dx) > abs(dy)) ? abs(dx) : abs(dy);

    float xInc = steps ? dx / (float)steps : 0;
    float yInc = steps ? dy / (float)steps : 0;

    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    float x = x1, y = y1;
    for (int i = 0; i <= steps; i++) {
        putpixel((int)round(x), (int)round(y), WHITE);
        x += xInc;
        y += yInc;
    }

    outtextxy(10, 10, (char*)"");
    getch();
    closegraph();
    return 0;
}