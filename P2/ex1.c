#include <stdio.h>
#include <stdlib.h>

void v_buffer(){
    while(getchar()!='\n'){
    }
   }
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

//display
void displayList(Chainon* pliste){
    while(pliste != NULL){
        printf("-> %d",pliste -> val);
        pliste= pliste-> suivant;
    }
}

void demopuissance2(Chainon* pliste,int v){
    
    int a=2,b;
    
    if (pliste==NULL){
    pliste= creationChainon(v);
   }
   // c=pliste->val;
    do{

        a= a * 2;
        pliste= insertFin(pliste,a);
        displayList(pliste);
        printf("Continuer?");
       v_buffer();
       scanf("%c", &b);
        //demopuissance2(pliste);
    }while ( b== 'y' || b== 'Y');
   }
int main(){
    Chainon* pliste=NULL;
  //  for(int i=0; i < 5; i++){
        demopuissance2(pliste,12);
        displayList(pliste);
        printf("\n");
  //  }

    return(0);
}

