
#include<iostream.h>
#include<conio.h>

class sort
{
    int a[100],n,i,j;

public:

    void input()
    {
        cout<<"enter how many elements\n";
        cin>>n;

        cout<<"enter elements\n";

        for(i=1;i<=n;i++)
        {
            cin>>a[i];
        }
    }

    void output()
    {
        cout<<"entered elements are\n";

        for(i=1;i<=n;i++)
        {
            cout<<a[i]<<"\t";
        }
    }

    void selsort()
    {
        int minind,temp;

        for(i=1;i<n;i++)
        {
            minind=i;

            for(j=minind+1;j<=n;j++)
            {
                if(a[j]<a[minind])
                {
                    minind=j;
                }
            }

            temp=a[i];
            a[i]=a[minind];
            a[minind]=temp;
        }
    }
};

void main()
{
    clrscr();

    sort s;

    s.input();

    cout<<"\nBefore sorting:\n";
    s.output();

    s.selsort();

    cout<<"\n\nAfter sorting:\n";
    s.output();

    getch();
}
