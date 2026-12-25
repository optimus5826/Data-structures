#include<iostream.h>
class Bsort
{
    int a[100],n;
public:

    void input()
    {
        cout<<"Enter how many elem\n";
        cin>>n;
        cout<<"Enter Array Elements\n";
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
    }

    void output()
    {
        cout<<"Array Elements\n";
        for(int i=1;i<=n;i++)
        {
            cout<<a[i]<<"\t";
        }
    }

    void bubblesort()
    {
        int i,j,temp;
        for(i=1;i<=n-1;i++)
        {
            for(j=1;j<=n-i;j++)
            {
                if(a[j]>a[j+1])
                {
                    temp=a[j];
                    a[j]=a[j+1];
                    a[j+1]=temp;
                }
            }
        }
    }

    void process()
    {
        bubblesort();
    }
};

main()
{
    Bsort q;
    q.input();
    q.output();
    q.process();
    cout<<"sorted array\n";
    q.output();
}
