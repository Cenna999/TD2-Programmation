/*
VARIABLES
  A EST_DU_TYPE LISTE
  B EST_DU_TYPE LISTE
  N EST_DU_TYPE NOMBRE
  M EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrez la taille du tableau A (N) : "
  LIRE N
  AFFICHER "Saisir tous les éléments du A :"
  POUR i ALLANT_DE 0 A N-1
    DEBUT_POUR
    LIRE A[i]
    FIN_POUR
  AFFICHER "Entrez la taille du tableau B (M) : "
  LIRE M
  AFFICHER* "Saisir tous les éléments du B :"
  POUR i ALLANT_DE 0 A M-1
    DEBUT_POUR
    LIRE B[i]
    FIN_POUR
FIN_ALGORITHME
*/
#include<stdio.h>
int main()
{
  int A[100],B[50],N,M,i;
  printf("Entrez la taille du tableau A (N) : ");
  scanf("%d",&N);
  printf("Saisir tous les éléments du A :\n");
  for(i=0;i<N;i++)
  {
    printf("A[%d]= ",i);
    scanf("%d",&A[i]);
  }
  printf("Entrez la taille du tableau B (M) : ");
  scanf("%d",&M);
  printf("Saisir tous les éléments du B :\n");
  for(i=0;i<M;i++)
  {
    printf("B[%d]= ",i);
    scanf("%d",&B[i]);
  }
  return 0;
}
