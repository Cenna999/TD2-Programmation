/*FONCTIONS_UTILISEES
VARIABLES
  n EST_DU_TYPE NOMBRE
  i EST_DU_TYPE NOMBRE
  T EST_DU_TYPE LISTE
  max EST_DU_TYPE NOMBRE
  Pos_max EST_DU_TYPE NOMBRE
  S EST_DU_TYPE NOMBRE
  TPOS EST_DU_TYPE LISTE
  TNEG EST_DU_TYPE LISTE
DEBUT_ALGORITHME
  AFFICHER* "Entrez la dimension du tableau (N):"
  LIRE n
  AFFICHER* "Remplir le tableau par des valeurs :"
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    LIRE T[i]
    FIN_POUR
  S PREND_LA_VALEUR 0
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    S PREND_LA_VALEUR S+T[i]
    FIN_POUR
  AFFICHER "La somme est "
  AFFICHER* S
  max PREND_LA_VALEUR T[0]
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    SI (T[i]>max) ALORS
      DEBUT_SI
      max PREND_LA_VALEUR T[i]
      Pos_max PREND_LA_VALEUR (i+1)
      FIN_SI
    FIN_POUR
  AFFICHER "Le maximum est "
  AFFICHER max
  AFFICHER " et il se trouve dans la position "
  AFFICHER* Pos_max
  AFFICHER* "Les elements restants (different de 0) sont :"
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    SI (T[i]!=0) ALORS
      DEBUT_SI
      AFFICHER* T[i]
      FIN_SI
    FIN_POUR
  AFFICHER* "TPOS:"
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    SI (T[i]>0) ALORS
      DEBUT_SI
      TPOS[i] PREND_LA_VALEUR T[i]
      AFFICHER* TPOS[i]
      FIN_SI
    FIN_POUR
  AFFICHER* "TNEG:"
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    SI (T[i]<0) ALORS
      DEBUT_SI
      TNEG[i] PREND_LA_VALEUR T[i]
      AFFICHER* TNEG[i]
      FIN_SI
    FIN_POUR
  AFFICHER* "Ordre inverse :"
     FIN_POUR
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    POUR j ALLANT_DE i+1 A n-1
      DEBUT_POUR
      SI (T[i]<T[j]) ALORS
        DEBUT_SI
        Période PREND_LA_VALEUR T[i]
        T[i] PREND_LA_VALEUR T[j]
        T[j] PREND_LA_VALEUR Période
        FIN_SI
      FIN_POUR
    FIN_POUR
  AFFICHER* "Ordre inverse:"
  POUR i ALLANT_DE 0 A n-1
    DEBUT_POUR
    AFFICHER* T[i]
    FIN_POUR
FIN_ALGORITHME
*/
#include<stdio.h>
int main()
{
  int i,j,N,x,max,pos_max,S=0,TPOS[50],TNEG[50],T[50];
  printf("Entrez la dimension du tableau (N): ");
  scanf("%d",&N);
  printf("Remplissez le tableau par des valeurs :\n");
  for(i=0;i<N;i++)
  {
    printf("T[%d]=",i);
    scanf("%d",&T[i]);
  }
  for(i=0;i<N;i++)
  {
    S+=T[i];
  }
  printf("La somme est %d\n",S);
  max=T[0];
  pos_max=0;
  for(i=0;i<N;i++)
  {
    if(T[i]>max)
    {
      max=T[i];
      pos_max=(i);
    }
  }
  printf("Le maximum est %d et il se trouve dans la position %d\n",max,pos_max);
  printf("Les elements restants different de 0 sont :\n");
  for(i=0;i<N;i++)
  {
    if(T[i]!=0)
    {
      printf("T[%d]= ",i);
      printf("%d\n",T[i]);
    }
  }
  printf("TPOS:\n");
  for(i=0;i<N;i++)
  {
    if(T[i]>0)
    {
    TPOS[i]=T[i];
     printf("T[%d]= ",i);
    printf("%d\n",TPOS[i]);
    }
  }
  printf("TNEG:\n");
  for(i=0;i<N;i++)
  {
    if(T[i]<0)
    {
    TNEG[i]=T[i];
    printf("T[%d]= ",i);
    printf("%d\n",TNEG[i]);
    }
  }
  printf("Ordre inverse :\n");
  for(i=0;i<N;i++)
  {
    for(j=(i+1);j<N;j++)
    {
      if(T[i]<T[j])
      {
        x=T[i];
        T[i]=T[j];
        T[j]=x;
      }
    }
  }
  for(i=0;i<N;i++)
  {
    printf("T[%d]=",i);
    printf("%d\n",T[i]);
  }
    return 0;
}
