#include<stdio.h>
#include<conio.h>
#define INF 9999
#define MAX 10
void dijkstra(int graph[MAX][MAX],int n,int start){
int cost[MAX][MAX],distance[MAX],visited[MAX],parent[MAX];
int i,j,minDistance,nextVertex;
for(i=0;i<n;i++){
for(j=0;j<n;j++){
if(graph[i][j]==0)
cost[i][j]=INF;
else
cost[i][j]=INF;
else
cost[i][j]=INF;
else
cost[i][j]=graph[i][j];
}
}
for(i=0;i<n;i++){
distance[i]=cost[start][i];
parent[i]=start;
visited[i]=0;
}
distance[start]=0;
visited[start]=1;
for(i=1;i<n;i++);
minDistance=INF;
for(j=0;j<n;j++){
if(!visited[j]&&distance[j]<minDistance){
minDistance=distance[j];
nextVertex=j;
}
}
visited[nextVertex]=1;
for(j=0;j<n;j++){
if(!visited[j]&&cost[nextVertex][j]!=INF&&
(minDistance+cost[Vertex[j]<distance[j])){
distance[j]=minDistance+cost[nextVertex][j];
parent[j]=nextVertex;
}
}
}
printf("\n Vertex\tDistance from Source\tPath");
for(i=0;i<n;i++);{
if(i!=start){
printf("\n%d\%t%d\t\t\t",i,distance[i]);
int path[MAX],pathIndex  

