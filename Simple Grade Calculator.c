#include<stdio.h>
int main(){
	int Marks;
	char grade;
	//	To enter score
	printf ("Enter the Score out of 100:");
	scanf ("%d",&Marks);
	if(Marks>100 && Marks<0){
		printf("Enter the Between 0-100");
	}
	else{
	grade=(Marks>=90)? 'A':(Marks>=80)? 'B':(Marks>=70)? 'C':(Marks>=60)? 'D':'F';
		//	step-2
		printf("Your Grade is %c ",grade);
		//to give different output according to the cases
		switch (grade) {
        case 'A':
            printf("\nExcellent work! ");
            break;
        case 'B':
            printf("\nWell done! ");
            break;
        case 'C':
            printf("\nGood job! ");
            break;
        case 'D':
            printf("\nYou passed, but you could do better. ");
            break;
        case 'F':
            printf("\nSorry, you failed. ");
            break;
        }
        //to check elligibility
        if (grade != 'F'){
        printf("\nYou are eligible.\n");        	
		}
    	else{
    	printf("\nBetter luck next time\n");	
		}
		}
}
