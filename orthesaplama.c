#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	float finalnotu , vizenotu, ortalama;
	printf("vize notunu gir:");
	scanf("%f" , &vizenotu);
	
	printf("final notunu gir:");
	scanf("%f" ,&finalnotu);
	
	ortalama= vizenotu*0.4+ finalnotu*0.6 ;
	printf("ortalama: %f", ortalama);
	
	if(ortalama>=50)
	{
	printf("\nGECTİ");
	}
	else{ 
	printf("\n KALDİ");
	}
    

	return 0;
}