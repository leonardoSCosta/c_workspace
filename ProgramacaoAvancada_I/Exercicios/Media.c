#include<stdio.h>
#include<stdlib.h>
void main()
{
	float P1, P2, med, P3=0;

	printf("Digite a nota da P1:");
	scanf("%f", &P1);

	printf("Digite a nota da P2:");
	scanf("%f", &P2);	

	med = (4*P1 + 6*P2)/10;

	printf("Media = %.2f\n", med);

	if(med < 4.75)
	{
		P3 = (10*4.75 - P1*4)/6;
		float aux =  (10*4.75 - P2*6)/4;
		
		if(aux < P3)
			P3 = aux;

		printf("Nota necessaria P3 = %.2f\n", aux);
	}
	else
		printf("Passou\n");

	getchar();
}
