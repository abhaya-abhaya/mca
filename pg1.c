#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
int key;
struct Node*child;
struct Node*sibling;
struct Node*parent;
} Node;
Node*createNode(int key){
Node*newNode=(Node*)malloc(sizeof(Node));
newNode->key=key;
newNode->child=NULL;
newNode->sibling=NULL;
newNode->parent=NULL;
return newNode;
}
Node*mergeHeaps(Node*h1,Node*h2){
if(!h1)return h2;
if(!h2)return h1;
Node*head=NULL;
Node*tail=NULL;
if(h1->key<h2->key){
head=tail=h1;
h1=h1->sibling;
}else{
head=tail=h2;
h2=h2->sibling;
}
while(h1&&h2){
if(h1->key<h2->key){
tail->sibling=h1;
tail=h1;
h1=h1->sibling;
}else{
tail->sibling=h2;
tail=h2;
h2=h2->sibling;
}
}
if(h1)tail->sibling=h1;
else tail->sibling=h2;
return head;
}
Node*insert(Node*heap,int key){
Node*newNode=createNode(key);
return mergeHeaps(heap,newNode);}
Node*decreaseKey(Node*heap,Node*node,int newKey){
if(newKey>node->key)return heap;
node->key=newKey;
Node*current=node;
Node*parent=node->parent;
while(parent!=NULL&&current->key<parent->key){
int temp=current->key;
current->key=parent->key;
parent->key=temp;
current=parent;
parent=parent->parent;
}
return heap;
}
void displayTree(Node*root){
if(root==NULL)return;
printf("%d",root->key);
if(root->child!=NULL){
printf("[");
displayTree(root->child);
printf("]");
}
displayTree(root->sibling);
}
void display(Node*heap){
if(!heap){
printf("Heap is empty.\n");
return;
}
printf("Heap:");
Node*current=heap;
while(current!=NULL){
displayTree(current);
current=current->sibling;
}
printf("\n");
}
int main(){
Node*heap=NULL;
int key;
heap=insert(heap,10);
heap=insert(heap,5);
heap=insert(heap,15);
printf("Heap before decreasing key:\n");
display(heap);
Node*node=heap;
while(node&&node->key!=5)
{
node=node->sibling;
}
if(node){
int newKey;
printf("enter new key value:");
scanf("%d",&newKey);
heap=decreaseKey(heap,node,newKey);
printf("Key decreased.\n");
}
printf("Heap after decrease key:\n");
display(heap);
return 0;
}


