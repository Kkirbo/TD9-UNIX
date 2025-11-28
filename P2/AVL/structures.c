#include "structures.h"

/*---------------------------------------
 * Listes chaînées simples
 *--------------------------------------*/
Chainon* creationChainon(int a){
    Chainon* NVC = malloc(sizeof(Chainon));
    if (!NVC) exit(1);
    NVC->val = a;
    NVC->suivant = NULL;
    return NVC;
}

Chainon* insertDebut(Chainon* pliste, int a){
    Chainon* NVC = creationChainon(a);
    NVC->suivant = pliste;
    return NVC;
}

Chainon* insertFin(Chainon* pliste, int a){
    if (!pliste) return creationChainon(a);
    Chainon* p = pliste;
    while (p->suivant) p = p->suivant;
    p->suivant = creationChainon(a);
    return pliste;
}

void displayList(Chainon* pliste){
    while (pliste){
        printf("-> %d", pliste->val);
        pliste = pliste->suivant;
    }
    printf("\n");
}

void v_buffer(){
    while(getchar() != '\n') { }
}

/*---------------------------------------
 * Génération de puissances de 2
 *--------------------------------------*/
void demopuissance2(Chainon** pListe, int v){
    int a = v;
    char b;

    if (*pListe == NULL){
        *pListe = creationChainon(a);
    }

    do{
        a = a * 2;
        *pListe = insertFin(*pListe, a);
        displayList(*pListe);
        printf("Continuer? (y/n) ");
        v_buffer();
        scanf("%c", &b);
    } while (b == 'y' || b == 'Y');
}

/*---------------------------------------
 * Arbres binaires de recherche
 *--------------------------------------*/
pArbre creationArbre(int e){
    pArbre a = malloc(sizeof(Noeud));
    if (!a) exit(1);
    a->val = e;
    a->gauche = NULL;
    a->droite = NULL;
    return a;
}

int recherche(pArbre a, int e){
    if (!a) return 0;
    if (a->val == e) return 1;
    if (e < a->val) return recherche(a->gauche, e);
    return recherche(a->droite, e);
}

pArbre insertABR(pArbre a, int e){
    if (!a) return creationArbre(e);
    if (e < a->val) a->gauche = insertABR(a->gauche, e);
    else if (e > a->val) a->droite = insertABR(a->droite, e);
    return a;
}

pArbre insertIter(pArbre a, int e){
    pArbre parent = NULL, courant = a;
    while (courant){
        parent = courant;
        if (e < courant->val) courant = courant->gauche;
        else if (e > courant->val) courant = courant->droite;
        else return a;
    }
    pArbre nouveau = creationArbre(e);
    if (!parent) return nouveau;
    if (e < parent->val) parent->gauche = nouveau;
    else parent->droite = nouveau;
    return a;
}

pArbre minValueNode(pArbre n){
    pArbre courant = n;
    while (courant && courant->gauche) courant = courant->gauche;
    return courant;
}

pArbre suppMax(pArbre a){
    if (!a) return NULL;
    if (!a->droite){
        pArbre tmp = a->gauche;
        free(a);
        return tmp;
    }
    a->droite = suppMax(a->droite);
    return a;
}

pArbre supprimer(pArbre racine, int e){
    if (!racine) return NULL;

    if (e < racine->val) racine->gauche = supprimer(racine->gauche, e);
    else if (e > racine->val) racine->droite = supprimer(racine->droite, e);
    else {
        if (!racine->gauche){
            pArbre tmp = racine->droite;
            free(racine);
            return tmp;
        }
        else if (!racine->droite){
            pArbre tmp = racine->gauche;
            free(racine);
            return tmp;
        }
        pArbre temp = minValueNode(racine->droite);
        racine->val = temp->val;
        racine->droite = supprimer(racine->droite, temp->val);
    }
    return racine;
}

void parcoursInfixe(pArbre a){
    if (!a) return;
    parcoursInfixe(a->gauche);
    printf("%d ", a->val);
    parcoursInfixe(a->droite);
}

// Vérifie si c’est un ABR
int estABR_rec(pArbre a, int* prevval){
    if (!a) return 1;
    if (!estABR_rec(a->gauche, prevval)) return 0;
    if (a->val <= *prevval) return 0;
    *prevval = a->val;
    return estABR_rec(a->droite, prevval);
}

int estABR(pArbre a){
    if (!a) return 1;
    int prev = -2147483648; // minimum int
    return estABR_rec(a, &prev);
}

