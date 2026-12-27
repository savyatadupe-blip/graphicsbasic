#include<stdio.h>
#include<graphics.h>
#include<conio.h>
#include<dos.h>
#include<math.h>
void dda(int,int,int,int);
void main ()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"C:\\turboC3\\bgi");
    dda(100,400,400,100);
    dda(100,400,400,400);
    dda(100,100,400,100 );
    dda( 400,100,400,400);
    dda(100,100,100,400 );
    dda( 100,100,400,400);
    dda( 175,100,175,400);
    dda( 250,100,250,400);
    dda(325,100,325,400);
    dda( 100,175,400,175);
    dda( 100,250,400,250);
    dda( 100,325,400,325);
    dda(175,100,400,325);
    dda(250,100,400,250);
    dda(100,175,325,400);
    dda(100,250,250,400);
    dda(100,325,325,100);
    dda(100,250,250,100);
    dda(175,400,400,175);
    dda(250,400,400,250);
    

getch();
closegraph();
}
void dda (int x1, int y1,int x2, int y2){
    int dx,dy,stepsize,i;
    float x,y,xinc,yinc;
    dx=x2-x1;
    dy=y2-y1;
    if(abs(dx)>abs(dy)){
        stepsize=abs(dx);
    }
    else{
        stepsize=abs(dy);
    }
    x=x1;
    y=y1;

    xinc=(float)dx/stepsize;
    yinc=(float)dy/stepsize;
    putpixel(x,y,RED);
    for(i=0;i<stepsize;i++){
        x+=xinc;
        y+=yinc;
        putpixel((int)(x+0.5),(int)(y+0.5),RED);
    }
    
}






    
