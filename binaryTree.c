//bineryTree
#include<stdio.h>
#include<conio.h>

struct node{
	int data;
	struct node *left;
	struct node *right;
};

struct node *root;
struct node *createnode(int data){
	//struct node* newNode=(struct node*)malloc(sizeof(struct node));
	struct node *newNode=(struct node*)malloc(sizeof(struct node));
    
	
	newNode->data=data;
	newNode->left=newNode->right=NULL;
	return newNode; 
}//end creatnode

struct node *insert(struct node *root,int data){
	if(root==NULL)
		return createnode(data);
	if(data< root->data)
		root->left=insert(root->left,data);
	else
	if(data>root->data)
		root->right=insert(root->right,data);
		
	return root;			
}//end insert

void inorder(struct node* root){
	if(root==NULL)
		return;
	inorder(root->left);
	printf("%d ",root->data);
	inorder(root->right);	
}//end inoreder

void preorder(struct node* root){
	if(root==NULL)
		return;
	printf("%d ",root->data);
	preorder(root->left);
	preorder(root->right);	
}//end preorder


void postorder(struct node* root){
	if(root==NULL)
		return;
	postorder(root->left);
	postorder(root->right);
	printf("%d ",root->data);	
}//end postorder

void main()
{
	int ch,val;
	
	do{
		printf("\nEnter your choice\n");
		printf("1.Inster:\n");
		printf("2.inorder:\n");
		printf("3.Postorder:\n");
		printf("4.preorder:\n");
		printf("0.EIXT\n");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:printf("input value:"); //flushall();
					scanf("%d",&val);
					root=insert(root,val);
					break;
			case 2:
					inorder(root);
					break;
			case 3:
					postorder(root);
					break;
			case 4:
					preorder(root);
					break;
			case 0:
					exit(0);
					break;						
							
		}//end switch
	}while(1);
	
	return 0;
}//end main




