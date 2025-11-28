#include <stdio.h>
#include "bib.h"
int max (int a,int b){
	if (a<= b){
	return(b);
	}
	else{
	return (a);
	}
	}
	
	
int min (int a, int b){
if (a<= b){
	return(a);
	}
	else{
	return (b);
		}
}
	
typedef struct arbre{
	int val;
	int eq= fd->val - fg-> val;
	struct arbre* fg;
	struct arbre*fd;
	} Noeud
	
typedef Noeud* pArbre;

pArbre creerArbre(pArbre pT,int v){
	pT=malloc(sizeof(pArbre);
	if (pT == NULL){
	exit(2);
	}
	
	pT->fd=NULL;
	pT->fg=NULL;
	pT->val=v; 
	eq=0;
	return (pT);
	}

pArbre RotationGauche(pArbre a){
	pArbre pTr=a->fd;
	a->fd=pTr->fg;
	pTr->fg=a;
	a=pTr;
	return(a);
	}

pArbre RotationDroite(pArbre a){
	pArbre pTr= a-> fg;
	a->fg=pTr->pTr->fd;
	pTr->fd=d;
	d=pTr;
	return(d);
	}

pArbre DoubleRotationDroite(pArbre a){
	if (a->eq => 0){
	return(RotationGauche(a));
	}
	else{
	return (doubleRotationGauche(a));
	}
	else if(a-> eq <= -2){
	if(a->eq <= 0){
	return (rotationDroite(a);
	}
	}
	else{
	return(doubleRotationDroite(a));
	}
	}	
	
