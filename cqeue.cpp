#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<process.h>
class cqueue
{
int q[5], front, rear, max;

public:
cqueue()
{
front = -1;
rear = -1;
max = 5;
}

void insertion()
{
int x;
if((front == 0 && rear == max - 1) || (front == rear + 1))
{
cout<<"\nQueue Overflow";
}
else
{
cout<<"\nEnter the element:";
cin>>x;
if(front == -1)
{
front = 0;
rear = 0;
}
else if(rear == max - 1)
{
rear = 0;
}
else
{
rear++;
}
q[rear] = x;
}
}

void deletion()
{
int x;
if(front == -1)
{
cout<<"\nQueue Underflow";
}
else
{
x = q[front];
cout<<"\nDeleted element:"<<x;
if(front == rear)
{
front = -1;
rear = -1;
}
else if(front == max - 1)
{
front = 0;
}
else
{
front++;
}
}
}

void display()
{
int i;
if(front == -1)
{
cout<<"\nQueue is empty";
}
else
{
i = front;
while(1)
{
cout<<q[i]<<"\n";
if(i == rear)
break;
if(i == max - 1)
i = 0;
else
i++;
}
}
}
};

void main()
{
cqueue p;
int ch = 0;
while(1)
{
cout<<"\n1.Insertion";
cout<<"\n2.Deletion";
cout<<"\n3.Display";
cout<<"\n4.Exit";
cout<<"\nEnter your choice:";
cin>>ch;
switch(ch)
{
case 1: p.insertion(); break;
case 2: p.deletion(); break;
case 3: p.display(); break;
case 4: exit(0); break;
}
}
}