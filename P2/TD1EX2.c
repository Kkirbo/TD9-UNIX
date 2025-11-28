#include "ex1.c"

typedef struct chainon{
    int val;
    struct chainon* suivant;
} Chainon;

Chainon* creationChainon(int a){
    Chainon* NVC = NULL;
    NVC= malloc(sizeof(Chainon));
    if (NVC==NULL){
    exit(1);
    }
    NVC -> val = a;
    NVC -> suivant = NULL;
    return (NVC);    
}

Chainon* insertDebut(Chainon* pliste, int a){
    Chainon* NVC;
    NVC= creationChainon(a);
    if (NVC==NULL){
     exit(1);
     }
    NVC -> suivant = pliste;
    return (NVC);
}

Chainon* insertFin(Chainon* pliste, int a){
    if (pliste == NULL){
        return (creationChainon(a));
    }
    else{
        Chainon* NVC= creationChainon(a);
        Chainon* p1= pliste;
        while(p1 -> suivant!= NULL){
            p1= p1 -> suivant;
        }
        p1 -> suivant= NVC;
        return pliste;
    }
}

Chainon* ListeCroissante (Chainon* pliste){
	    
