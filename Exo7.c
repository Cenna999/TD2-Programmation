/*
VARIABLES
  S EST_DU_TYPE LISTE
  U EST_DU_TYPE LISTE
  V EST_DU_TYPE LISTE
  Ps EST_DU_TYPE NOMBRE
DEBUT_ALGORITHME
  AFFICHER "Entrez les composants de vecteur U"
  LIRE U[0]
  LIRE U[1]
  LIRE U[2]
  AFFICHER "Entrez les composants de vecteur V"
  LIRE V[0]
  LIRE V[1]
  LIRE V[2]
  S[1] PREND_LA_VALEUR U[0]+V[0]
  S[2] PREND_LA_VALEUR U[1]+V[1]
  S[3] PREND_LA_VALEUR U[2]+V[2]
  AFFICHER "La somme des deux vecteurs u et v est :"
  AFFICHER "i ="
  AFFICHER S[0]
  AFFICHER "j ="
  AFFICHER S[1]
  AFFICHER "k ="
  AFFICHER S[2]
  Ps PREND_LA_VALEUR ((U[0]*V[0])+(U[1]*V[1])+(U[2]*V[2]))
  AFFICHER "Le produit scalaire de vecteurs u et v est :"
  AFFICHER Ps
  SI (Ps==0) ALORS
    DEBUT_SI
    AFFICHER "et ils sont orthogonaux"
    FIN_SI
FIN_ALGORITHME
*/
#include<stdio.h>
int main()
{
  int U[3],V[3],Ps;
  printf("Entrez les composants du vecteurs U (i,j,k) :\n");
  scanf("%d",&U[0]);
  scanf("%d",&U[1]);
  scanf("%d",&U[2]);
  printf("Entrez les composants du vecteurs V (i,j,k) :\n");
  scanf("%d",&V[0]);
  scanf("%d",&V[1]);
  scanf("%d",&V[2]);
  Ps=((U[0]*V[0])+(U[1]*V[1])+(U[2]*V[2]));
  printf("Le produit scalaire de vecteurs U et V est %d \n",Ps);
  if(Ps==0)
  {
    printf("et ils sont orthogonaux\n");
  }
  return 0;
}
