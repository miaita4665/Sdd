#include<stdio.h>
#include<malloc.h>
#include<string.h>

void citireVectori(int nr,
    int* coduri,
    char** denumiri,
    float* preturi,
    float* cantitati)
{
    char buffer[20];
    for (int i = 0; i < nr; i++)
    {
        printf("Cod=");
        scanf("%d", &coduri[i]);

        printf("Denumire=");
        scanf("%s", buffer);
        denumiri[i] = (char*)malloc((strlen(buffer) + 1) * sizeof(char));
        strcpy(denumiri[i], buffer);

        printf("Pret=");
        scanf("%f", &preturi[i]);

        printf("Cantitate=");
        scanf("%f", &cantitati[i]);
    }
}
void afisareVectori(
    int nr,
    int* coduri,
    char** denumiri,
    float* preturi,
    float* cantitati)
{
    for (int i = 0; i < nr; i++)
        printf("\nCod=%d, Denumire=%s, Pret=%f, Cantitate=%f",
            coduri[i], denumiri[i], preturi[i], cantitati[i]);
}
void dezalocareVectori(
    int nr,
    int* coduri,
    char** denumiri,
    float* preturi,
    float* cantitati)
{
    for (int i = 0; i < nr; i++)
        free(denumiri[i]);
    free(coduri);
    free(preturi);
    free(cantitati);
    free(denumiri);
}
void main()
{
    int nrProd;
    printf("Nr produse=");
    scanf("%d", &nrProd);
    int* coduri = (int*)malloc(nrProd * sizeof(int));
    char** denumiri = (char**)malloc(nrProd * sizeof(char*));
    float* preturi = (float*)malloc(nrProd * sizeof(float));
    float* cantitati = (float*)malloc(nrProd * sizeof(float));

	citireVectori(nrProd, coduri, denumiri, preturi, cantitati);
    afisareVectori(nrProd, coduri, denumiri, preturi, cantitati);
	dezalocareVectori(nrProd, coduri, denumiri, preturi, cantitati);
}
