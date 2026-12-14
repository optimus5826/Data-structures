
#include<iostream.h>
#include<process.h>

struct node
{
    struct node *lchild;
    int info;
    struct node *rchild;
};

struct node *insert(struct node *root,int value);
void inorder(struct node *root);

main()
{
    int ch,ele;
    struct node *root=NULL;

    while(1)
    {
        cout<<"Enter Selection";
        cin>>ch;

        switch(ch)
        {
            case 1: //insert into bst
                cout<<"enter element\n";
                cin>>ele;
                root=insert(root,ele);
                cout<<"element inserted successfully";
                break;

            case 2: //inorder
                cout<<"Elements in inorder are\n";
                inorder(root);
                break;

            case 3:
                exit(0);
        }
    }
}

struct node *insert(struct node *root,int value)
{
    struct node *temp;

    if(root==NULL)
    {
        temp=new node();
        temp->lchild=NULL;
        temp->info=value;
        temp->rchild=NULL;
        return(temp);
    }

    if(value<root->info)
        root->lchild=insert(root->lchild,value);
    else
        root->rchild=insert(root->rchild,value);

    return(root);
}

void inorder(struct node *root)
{
    if(root!=NULL)
    {
        inorder(root->lchild);
        cout<<root->info<<"\t";
        inorder(root->rchild);
    }
}
