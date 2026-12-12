
#include<iostream.h>
#include<conio.h>

class stack
{
    int s[100], top;

    public:

    stack()
    {
        top=0;
    }

    void push(int ele)
    {
        top++;
        s[top]=ele;
    }

    int pop()
    {
        int ele;
        ele=s[top];
        top--;
        return(ele);
    }

    int isempty()
    {
        return(top==0);
    }
};

void main()
{
    int i,j;
    int graph[10][10],n;
    stack p;
    int status[10];
    int d;

    clrscr();

    cout<<"Enter number of vertices";
    cin>>n;

    cout<<"Enter adjacency matrix";

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            cin>>graph[i][j];
        }
    }

    for(i=1;i<=n;i++)
    {
        status[i]=0;
    }

    p.push(1);
    status[1]=1;

    while(!p.isempty())
    {
        d=p.pop();
        cout<<d<<"\t";

        for(j=1;j<=n;j++)
        {
            if(graph[d][j]==1 && status[j]==0)
            {
                p.push(j);
                status[j]=1;
            }
        }
    }

    getch();
}
