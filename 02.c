#include <stdio.h>

int main(){
	int i, num, arr[10], count=0;
	
	printf("Enter 10 number: ");
	for(i=0; i<10; i++){
		scanf("%d", &arr[i]);

	}
	
	printf("Enter number for search: ");
	scanf("%d", &num);
	 for(i=0; i<10; i++){
		if(num==arr[i]){
			count++;
		}
	}
	if(count==0){
		printf("No number found");
	} else{
		printf("%d %d times occurred: ", num, count);
	}
	return 0;
}
