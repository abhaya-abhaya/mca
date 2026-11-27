#include<stdio.h>
#define MAX 32
void add(int*set,int element)
{
*set|=(1<<element);
}
void removeElement(int*set,int element)
{
*set&=~(1<<element);
}
int unionSet(int set1,int set2)
{
return set1|set2;
}
int intersectionSet(int set1,int set2)
{
return set1&set2;
}
int differenceSet(int set1,int set2)
{
return set1&~set2;
}
void displaySet(int set)
{
printf("{");
for(int i=0;i<MAX;i++)
{
if(set&(1<<i))
{
printf("%d",i);
}
}
printf("}\n");
}
int main()
{
int set1=0,set2=0;
int unionResult;
int intersectionResult;
int differenceResult;
add(&set1,1);
add(&set1,3);
add(&set1,5);
add(&set2,3);
add(&set2,4);
add(&set2,5);
printf("set 1:");
displaySet(set1);
printf("set2:");
displaySet(set2);
unionResult=unionSet(set1,set2);
printf("Union:");
displaySet(unionresult);
intersectionResult=intersectionSet(set1,set2);
printf("Intersection:");
displaySet(intersectionResult);
differenceResult=differenceSet(set1,set2);
printf("Difference(Set1-Set2):");
displaySet(differenceResult);
removeElement(&set1,3);
printf("Set1 after removing element 3:");
displaySet(set1);
return 0;
}k
