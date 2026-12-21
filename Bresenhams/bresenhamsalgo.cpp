#include <graphics.h>
#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main(int argc, char *argv[])
   {
    int gd = DETECT, gm;
    int x1,y1,x2,y2,delX,delY,ix,iy;
    int Pk,err;
    printf("Executed by Amulya Shrestha(082bct010)\n");
    printf("Enter x1 y1: ");
    scanf("%d %d", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%d %d", &x2, &y2);
    delX=abs(x2-x1);
    delY=abs(y2-y1);
    initgraph(&gd, &gm, (char*)"");
    if(x2>x1)
    {
        ix=1;
    }
    else{
        ix=-1;
    }
    if(y2>y1)
    {
        iy=1;
    }
    else
    {
        iy=-1;
    }
    err=delX-delY;
    while(1)
    {
        putpixel(x1,y1,WHITE);
        if(x1==x2 && y1==y2)
        { 
            break;
        }
        Pk=2*err;
        if(Pk>-delY)
        {
            err=err-delY;
            x1=x1+ix;    
        }
        if(Pk<delX)
        {
            err=err+delX;
            y1=y1+iy;
        }
    }

    outtextxy(10, 10, (char*)"");
    getch();
    closegraph();
    return 0;
   }