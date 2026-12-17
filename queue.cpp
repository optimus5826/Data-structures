#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<process.h>
class queue
{
int q[5], front, rear, max;

public:
queue()
{
front = 0;
rear = 0;
max = 5;
}

void insertion()
{
int x;
if(rear == max)
{
cout<<"\nQueue Overflow";
}
else
{
cout<<"\nEnter the element:";
cin>>x;
q[rear] = x;
rear++;
}
}

void deletion()
{
int x;
if(front > rear)
{
cout<<"\nQueue Underflow";
}
else
{
x = q[front];
front++;
cout<<"\nDeleted element:"<<x;
}
}

void display()
{
if(front == rear)
{
cout<<"\nQueue is empty";
}
else
{
int i;
for(i = front; i < rear; i++)
{
cout<<q[i]<<"\n";
}
}
}
};

void main()
{
queue p;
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