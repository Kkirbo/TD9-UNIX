#ifndef STRUCTURES_H
#define STRUCTURES_H

#include <stdio.h>
#include <stdlib.h>

/*---------------------------------------
 * Listes chaînées simples (Chainon)
 *--------------------------------------*/
typedef struct chainon{
    int val;
    struct chainon* suivant;
} Chainon;

Chainon* creationChainon(int a);
Chainon* insertDebut(Chainon* pliste, int a);
Chainon* insertFin(Chainon* pliste, int a);
void displayList(Chainon* pliste);
void demopuissance2(Chainon** pListe, int v);
void v_buffer(void);

/*---------------------------------------
 * Arbres binaires de recherche (ABR)
 *--------------------------------------*/
typedef struct noeud {
    int val;
    struct noeud* gauche;
    struct noeud* droite;
} Noeud, *pArbre;

pArbre creationArbre(int e);
int recherche(pArbre a, int e);
pArbre insertABR(pArbre a, int e);
pArbre insertIter(pArbre a, int e);
pArbre supprimer(pArbre racine, int e);
pArbre suppMax(pArbre a);
void parcoursInfixe(pArbre a);
int estABR(pArbre a);

#endif

