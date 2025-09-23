#include <stdio.h>

int main(){
	int arr[20];
	int i = 0;
	char c;
	while (scanf("%d", &arr[i]) == 1){
		i++;
		c = getchar();
		if(c == '\n') break;
		ungetc(c, stdin);
	}

}
