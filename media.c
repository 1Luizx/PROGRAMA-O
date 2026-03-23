#include <stdio.h>

int main()
{
	int x,y;
	float media;
	
	printf("entre com o primeiro número\n");
	scanf ("%d", &x);
	printf("entre com o segundo número\n");
	scanf ("%d", &y);
	media = (x + y) / 2.0;
	printf(" A media de %d com %d é %f/n", x, y, media);
	
	if (media > 6) {
	   printf("a media calculada é\n");
	   printf("maior que 6\n");
	} else {
	   printf("a media é menor ou igual a 6\n");
	   printf("seria interessante dados que produzem media maior...\n");
	   }
	return 0;
}
