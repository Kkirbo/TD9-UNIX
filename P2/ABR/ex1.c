#include <stdio.h>
#include <stdlib.h>

typedef struct noeud {
    int val;
    struct noeud *gauche;
    struct noeud *droite;
} Noeud, *pArbre;

/*---------------------------------------
 *  Fonctions utilitaires
 *--------------------------------------*/

int existeFilsDroit(pArbre a) {
    if (a == NULL) exit(1);
    if (a->droite == NULL)
        return 0;
    else
        return 1;
}

int existeFilsGauche(pArbre a) {
    if (a == NULL) exit(1);
    if (a->gauche == NULL)
        return 0;
    else
        return 1;
}

/*---------------------------------------
 *  Création d’un arbre (un seul nœud)
 *--------------------------------------*/

pArbre creationArbre(int e) {
    pArbre a = malloc(sizeof(Noeud));
    if (a == NULL) exit(1);

    a->val = e;
    a->gauche = NULL;
    a->droite = NULL;
    return a;
}

/*---------------------------------------
 *  Recherche récursive dans l’arbre
 *--------------------------------------*/

int recherche(pArbre a, int e) {
    if (a == NULL)
        return 0;
    else if (a->val == e)
        return 1;
    else if (e < a->val)
        return recherche(a->gauche, e);
    else
        return recherche(a->droite, e);
}

/*---------------------------------------
 *  Insertion récursive dans un ABR
 *--------------------------------------*/

pArbre insertABR(pArbre a, int e) {
    if (a == NULL)
        return creationArbre(e);

    if (e < a->val)
        a->gauche = insertABR(a->gauche, e);
    else if (e > a->val)
        a->droite = insertABR(a->droite, e);
    return a;
}

/*---------------------------------------
 *  Insertion itérative
 *--------------------------------------*/

pArbre insertIter(pArbre a, int e) {
    pArbre parent = NULL;
    pArbre courant = a;

    while (courant != NULL) {
        parent = courant;
        if (e < courant->val)
            courant = courant->gauche;
        else if (e > courant->val)
            courant = courant->droite;
        else
            return a; // déjà présent
    }

    pArbre nouveau = creationArbre(e);
    if (parent == NULL)
        return nouveau; // l’arbre était vide

    if (e < parent->val)
        parent->gauche = nouveau;
    else
        parent->droite = nouveau;

    return a;
}

/*---------------------------------------
 *  Trouver le minimum (pour suppression)
 *--------------------------------------*/

pArbre minValueNode(pArbre n) {
    pArbre courant = n;
    while (courant != NULL && courant->gauche != NULL)
        courant = courant->gauche;
    return courant;
}

/*---------------------------------------
 *  Suppression du maximum
 *--------------------------------------*/

pArbre suppMax(pArbre a) {
    if (a == NULL)
        return NULL;

    if (a->droite == NULL) {
        pArbre temp = a->gauche;
        printf("Suppression du max : %d\n", a->val);
        free(a);
        return temp;
    }

    a->droite = suppMax(a->droite);
    return a;
}

/*---------------------------------------
 *  Suppression classique dans un ABR
 *--------------------------------------*/

pArbre supprimer(pArbre racine, int e) {
    if (racine == NULL)
        return racine;

    if (e < racine->val)
        racine->gauche = supprimer(racine->gauche, e);
    else if (e > racine->val)
        racine->droite = supprimer(racine->droite, e);
    else {
        // Cas 1 : aucun enfant
        if (racine->gauche == NULL && racine->droite == NULL) {
            free(racine);
            return NULL;
        }
        // Cas 2 : un seul enfant
        else if (racine->gauche == NULL) {
            pArbre temp = racine->droite;
            free(racine);
            return temp;
        } else if (racine->droite == NULL) {
            pArbre temp = racine->gauche;
            free(racine);
            return temp;
        }
        // Cas 3 : deux enfants
        else {
            pArbre temp = minValueNode(racine->droite);
            racine->val = temp->val;
            racine->droite = supprimer(racine->droite, temp->val);
        }
    }
    return racine;
}

/*---------------------------------------
 *  Parcours infixe (affichage)
 *--------------------------------------*/

void parcoursInfixe(pArbre a) {
    if (a != NULL) {
        parcoursInfixe(a->gauche);
        printf("%d ", a->val);
        parcoursInfixe(a->droite);
    }
}

int prefixr(pArbre a,int v, int* pN){
	if (pN ==NULL){
	exit(13);
	}
	int r=0;
	if(p!=NULL){
	*pN++;
	if(p->value == v){
	r++;
	}	
	r+= prefixr(p->pL,v,pN);
	r+= prefixr(p->pR,v,pN);
	}
	return(r>0);
}


/*int prefix2(pArbre a,int v, int* pN){
	if (pN ==NULL){
	exit(13);
	}
	int r=0;
	if(p!=NULL){
	*pN++;
	if(p->value == v){
	r+=1;
	}
	if (r==0){	
	r+= prefix(p->pL,v,pN);
	}
	if(r==0){
	r+= prefix(p->pR,v,pN);
	}
	return(r>0);
} */


int rech(pArbre a, int e){
	int N=0;
	if(prefixr(p,v, &N)!=0){
	printf("pas trouvé \n");
	}
	return N;
}

/* Exercice 4 */
int estABR_rec(pArbre a, int* prevvaleur){
	int res=0;
	if (prevvaleur==NULL){
	exit(2);
	}
	if(p!=NULL){
		estABR_rec(a -> gauche, prevvaleur);
		if(res ==0){
		return(0);
		}
		if( a->val <= *prevvaleur){ //on récupère la valeur que prevvaleur pointe
		return(0);
		}
		*prevvaleur = a-> val;
		res = estABR_rec(a -> droite, prevvaleur);
		return res;
	}
	else{
		return (1);
	}
}



int estABR(pArbre a){
	int prev;
	Parbre p1= a;
	if (a == NULL){
	return(0);
	}
	while (p1!=NULL){
		prev= p1-> val;
		p1=p1->gauche;
		}
	return estABR_rec(a, &prev);
} 

/* Exercice 5 */
pArbre creationABR(pArbre a){
	int e=a -> val;
	pArbre p=creationArbre(e);
	while (parcoursInfixe (a)){
	
/*---------------------------------------
 *  Programme principal de test
 *--------------------------------------*/

int main() {
    pArbre a = NULL;
    int valeurs[] = {10, 3, 5, 15, 20, 12, 7, 45, 9};
    int n = sizeof(valeurs)/sizeof(valeurs[0]);

    for (int i = 0; i < n; i++)
        a = insertABR(a, valeurs[i]);

    printf("Arbre (infixe) : ");
    parcoursInfixe(a);
    printf("\n");

    printf("Recherche de 12 : %d\n", recherche(a, 12));
    printf("Recherche de 13 : %d\n", recherche(a, 13));

    a = supprimer(a, 15);
    printf("Après suppression de 15 : ");
    parcoursInfixe(a);
    printf("\n");

    a = suppMax(a);
    printf("Après suppression du max : ");
    parcoursInfixe(a);
    printf("\n");

    return 0;
}

