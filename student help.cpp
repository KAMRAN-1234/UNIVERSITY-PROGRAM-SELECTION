#include<stdio.h>
int main(){
	int choice,spec;
	printf("Choose your department\n");
	printf("1: Engineering\n");
	printf("2. Medical\n");
	printf("Enter your option(1-2): ");
	scanf("%d",&choice);
	
	
	switch(choice){
		case 1:
			printf("Choose your specialization\n");
			printf("1. BEE\n");
			printf("2. BCE\n");
			printf("Enter your option(1-2): ");
			scanf("%d",&spec);
			switch(spec){
				case 1:
					printf("Your courses are chemistry and physics\n");
					break;
				case 2: 
					printf("Your courses are chemistry and calculas");
					break;
				default:
					printf("Invalid choice\n");
				}
				break;
		case 2:
			printf("Choose your specialization\n");
			printf("1. MBBS\n");
			printf("2. PHYSIOTHERAPIST\n");
			printf("Enter your options: ");
			scanf("%d",&spec);
			switch(spec){
				case 1:
					printf("Your courses are zoology and botany\n");
					break;
				case 2: 
					printf("Your courses are physio and sycalogy");
					break;
				default:
					printf("Invalid choice\n");
				}
				break;
			default:
				printf("Invalid choice\n");
				
			}
			
	
	
	
	
	return 0;
}
