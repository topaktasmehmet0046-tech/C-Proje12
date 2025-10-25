#include <stdio.h>

int main()
{
	float ana_para , zaman , faiz_orani , faiz_miktari;
	
	
	printf("Ana para miktarini giriniz: ");
	scanf("%f", &ana_para);
	
	printf("Zamani giriniz: ");
	scanf("%f", &zaman);
	
	printf("Faiz oranini giriniz: ");
	scanf("%f", &faiz_orani);
	
	faiz_miktari = (ana_para * zaman * faiz_orani) / 100;
	
	printf("Faiz miktari = %.2f ", faiz_miktari);
	
	return 0;
}