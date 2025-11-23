#include<stdio.h>
int main() {
	int mark[6];
	int total=0;
	float average=0;
	int high=-999999;
	int low=  999999;
	int i;

	
	for(i=0; i<6; i++) {
		printf("Enter the Marks of a student %d :",i+1);
		scanf("%d",&mark[i]);
		
		
		if(mark[i]<0 ||mark[i]>100) {
		printf("Invalid mark! Enter again.");
		i--;
		continue;	
		}
		
		total += mark[i];
		
		
		if(mark[i]>high) {
			high=mark[i];
		}
		if(mark[i]<low) {
			low=mark[i];
		}
		
		
	}
	
	average=total/6.0;
	
	printf(" \n The Total marks of a students is %d", total);
	printf(" \n The average maeks of a students is %2.f", average);
	printf(" \n the high marks of a students is %d", high);
	printf("\n the lowest marks of a students is %d",low);
	
	return 0;
	
	
}
	
