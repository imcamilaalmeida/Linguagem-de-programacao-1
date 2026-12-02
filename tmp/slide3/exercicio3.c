#include <stdio.h>
#include <stdint.h>

int main(){
	int temps[50];
	for (int i = 0; i < 50; i++){
		printf("Digite a temperatura %d (entre -100 e 100):",i+1);
		scanf("%d",&temps[i]);
		while (temps[i]<-100 || temps[i]>100){
			printf("Digite novamente:");
			scanf("%d",&temps[i]);
}
}
	return 0;
}
