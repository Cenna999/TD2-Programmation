/*
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  A EST_DU_TYPE LISTE
  min EST_DU_TYPE NOMBRE
  max EST_DU_TYPE NOMBRE
  Pos_min EST_DU_TYPE NOMBRE
  Pos_max EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrez la taille du tableau A : "
  LIRE n
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    AFFICHER "Saisir tous les éléments du tableau A :"
    LIRE A[i]
    FIN_POUR
  min PREND_LA_VALEUR A[0]
  max PREND_LA_VALEUR A[0]
  POUR i ALLANT_DE 1 A n-1
    DEBUT_POUR
    SI (A[i]<min) ALORS
      DEBUT_SI
      min PREND_LA_VALEUR A[i]
      Pos_min PREND_LA_VALEUR (i+1)
      FIN_SI
    SI (A[i]>max) ALORS
      DEBUT_SI
      max PREND_LA_VALEUR A[i]
      Pos_max PREND_LA_VALEUR (i+1)
      FIN_SI
    FIN_POUR
  AFFICHER "Le minimun est :"
  AFFICHER min
  AFFICHER "et il se trouve dans la position :"
  AFFICHER Pos_min
  AFFICHER "Le maximum est :"
  AFFICHER max
  AFFICHER "et il se trouve dans la position :"
  AFFICHER Pos_max
FIN_ALGORITHME
*/
#include<stdio.h>
int main()
{
  int A[100],n,min=A[0],max=A[0],Posmin=0,Posmax=0,i; 
  printf("Entrez la taille du tableau A : ");
  scanf("%d",&n);
  printf("Saisir tous les éléments du tableau A :\n");
  for(i=0;i<n;i++)
  {
    printf("A[%d]= ",i);
    scanf("%d",&A[i]);
    if(A[i]>max)
    {
      max=A[i];
      Posmax=i;
    }
    if(A[i]<min)
    {
      min=A[i];
      Posmin=i;
    }
  }
  printf("Le maximum est %d et il se trouve dans la position %d \n",max,Posmax);
  printf("Le minimum est %d et il se trouve dans la position %d \n",min,Posmin);
  return 0;
}
