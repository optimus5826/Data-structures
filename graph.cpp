
#include<iostream.h>

class graph
{
    int graph[100][100], n;

    public:

    void getgraph()
    {
        int i,j;

        cout<<"\n Enter how many Vertices";
        cin>>n;

        for(i=1; i<=n; i++)
        {
            for(j=1; j<=n; j++)
            {
                cin>>graph[i][j];
            }
        }
    }

    void printgraph()
    {
        int i,j;

        for(i=1; i<=n; i++)
        {
            for(j=1; j<=n; j++)
            {
                cout<<graph[i][j]<<"\t";
            }
            cout<<"\n";
        }
    }

    void finds()
    {
        int dist[100], newdist, status[100];
        int src, i, j, min, minind;

        cout<<"\n Enter Source";
        cin>>src;

        for(i=1; i<=n; i++)
        {
            status[i]=0;
            dist[i]=9999;
        }

        dist[src]=0;

        while(1)
        {
            min=9999;
            minind=-1;

            for(i=1; i<=n; i++)
            {
                if(dist[i]<min && status[i]==0)
                {
                    min=dist[i];
                    minind=i;
                }
            }

            if(minind==-1)
                break;

            status[minind]=1;

            for(j=1; j<=n; j++)
            {
                if(graph[minind][j]!=0 &&
                   graph[minind][j]!=9999 &&
                   status[j]==0)
                {
                    newdist=dist[minind]+graph[minind][j];

                    if(newdist<dist[j])
                    {
                        dist[j]=newdist;
                    }
                }
            }
        }

        cout<<"\n Single Source Shortest path\n";

        for(i=1; i<=n; i++)
        {
            cout<<dist[i]<<"\t";
        }
    }
};

void main()
{
    graph p;

    cout<<"\n Enter details of graph";
    p.getgraph();

    cout<<"\n Original graph\n";
    p.printgraph();

    p.finds();
}
