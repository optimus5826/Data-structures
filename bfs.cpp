
#include<iostream.h>
#include<conio.h>

class queue
{
    int q[100], front, rear;

    public:

    queue()
    {
        front=rear=0;
    }

    void insert(int ele)
    {
        rear++;
        q[rear]=ele;
    }

    int delete1()
    {
        int ele;
        front++;
        ele=q[front];
        return(ele);
    }

    int isempty()
    {
        return(front==rear);
    }
};

void main()
{
    int i,j,d;
    int graph[10][10],n;
    queue p;
    int status[10];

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

    p.insert(1);
    status[1]=1;

    while(!p.isempty())
    {
        d=p.delete1();
        cout<<d<<"\t";

        for(j=1;j<=n;j++)
        {
            if(graph[d][j]==1 && status[j]==0)
            {
                p.insert(j);
                status[j]=1;
            }
        }
    }

    getch();
}
