#include<iostream.h>
class Msort
{
    int a[100],c[100],n;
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

    void mergesort(int low,int high)
    {
        int mid;
        if(low<high)
        {
            mid=(low+high)/2;
            mergesort(low,mid);
            mergesort(mid+1,high);
            merge(low,mid,high);
        }
    }

    void merge(int low,int mid,int high)
    {
        int i,j,k,p;
        i=low;j=mid+1;k=low;
        while(i<=mid && j<=high)
        {
            if(a[i]<a[j])
            {
                c[k]=a[i];
                i++;
            }
            else
            {
                c[k]=a[j];
                j++;
            }
            k++;
        }

        if(i>mid)
        {
            for(p=j;p<=high;p++)
            {
                c[k]=a[p];
                k++;
            }
        }
        else
        {
            for(p=i;p<=mid;p++)
            {
                c[k]=a[p];
                k++;
            }
        }

        for(i=low;i<=high;i++)
        {
            a[i]=c[i];
        }
    }

    void process()
    {
        mergesort(1,n);
    }
};

main()
{
    Msort q;
    q.input();
    q.output();
    q.process();
    cout<<"sorted array\n";
    q.output();
}
