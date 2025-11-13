#include <stdio.h>
#include <string.h>

int main(){
	
    //char str1[100] = "Hello, ";
    //char str2[100] = "World";
    
   // puts(strncat(str1,str2,3));
	//puts(strncpy(str1, str2, 4));
	
//	char str1[100] = "Hello";
//	char str2[100] = "Hello";
	
//   if(strcmp(str1, str2) ==1)
//	printf("%s", str1);
	
	
	
	char word[4][10] = {"Apple","Grapes","Banana", "Oranges"};
	int length = strlen(word[2]);
	int i,j;
	
	printf("Favourite Fruit: ");
	puts(strcpy(word[1], "Mango"));
	printf("\nlength of word[2] = banana is %d\n\n", length);

    printf("       Apple\t|      Mango\t|      Banana\t|     Oranges\t|\n");
    printf("-----------------------------------------------------------------\n");
	for(j=0 ; j<10 ; j++){
		for(i=0 ; i<4 ; i++){
			printf("\t %c \t|", word[i][j]);
		}
		printf("\n");
	}
	
	return 0;
}