#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<process.h>
class stack
{
int s[100], top, max;

public:
stack()
{
top = 0;
max = 4;
}

void push()
{
int ele;
if(top >= max)
{
cout<<"Stack is Overflow";
}
else
{
cout<<"\nEnter element:";
cin>>ele;
top++;
s[top] = ele;
}
}

void pop()
{
int ele;
if(top == 0)
{
cout<<"Stack is Underflow";
}
else
{
ele = s[top];
cout<<"Deleted element:"<<ele;
top--;
}
}

void peep()
{
int pos;
int ele;
cout<<"Enter the index:";
cin>>pos;
if(top - pos + 1 <= 0)
{
cout<<"Invalid index\n";
}
else
{
cout<<"Element at index "<<pos<<" is "<<s[top - pos + 1];
}
}

void change()
{
int pos, ele;
cout<<"Enter the index:";
cin>>pos;
cout<<"\nEnter the element to change:";
cin>>ele;
if(top - pos + 1 <= 0)
{
cout<<"Invalid index";
}
else
{
s[top - pos + 1] = ele;
cout<<"Element changed";
}
}

void display()
{
int i;
for(i = top; i >= 1; i--)
{
cout<<s[i]<<"\n";
}
}
};

void main()
{
int ch;
stack p;
while(1)
{
cout<<"\n1.Push";
cout<<"\n2.Pop";
cout<<"\n3.Peep";
cout<<"\n4.Change";
cout<<"\n5.Display";
cout<<"\n6.Exit";
cout<<"\nEnter your choice:";
cin>>ch;
switch(ch)
{
case 1: p.push(); break;
case 2: p.pop(); break;
case 3: p.peep(); break;
case 4: p.change(); break;
case 5: p.display(); break;
case 6: exit(0); break;
}
}
}