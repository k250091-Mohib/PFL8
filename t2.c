#include<stdio.h>
int main(){
	int i;
	char names[5][20];
	for(i=0;i<5;i++){
		printf("Enter name %d:",i+1);
		scanf("%s",&names[i]);
	}
	
	for(i=0;i<5;i++){
		printf("Name %d: %s\n",i+1,names[i]);
	}
}
