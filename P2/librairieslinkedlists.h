#include <stdio.h>
#include <stdlib.h>

void v_buffer(){
    while(getchar()!='\n'){
    }
   }
typedef struct node{
    int val;
    struct Node* next;
} Node;

void destroyNode(Node* p){
	if(p ==NULL){
	exit(2);
	}
	p-> val = 0x5A5A5A;
	p-> next=NULL;
	free(p);
}
Node* creationChainon(int a){
    Node* NVC = NULL;
    NVC= malloc(sizeof(Node));
    if (NVC==NULL){
    exit(1);
    }
    NVC -> val = a;
    NVC -> next = NULL;
    return (NVC);    
}

Node* insertDebut(Node* pliste, int a){
    Node* NVC;
    NVC= creationChainon(a);
    if (NVC==NULL){
     exit(1);
     }
    NVC -> next = pliste;
    return (NVC);
}

Node* insertFin(Node* pliste, int a){
    if (pliste == NULL){
        return (creationChainon(a));
    }
    else{
        Node* NVC= creationChainon(a);
        Node* p1= pliste;
        while(p1 -> next!= NULL){
            p1= p1 -> next;
        }
        p1 -> next= NVC;
        return pliste;
    }
}
Node* removeNodeStart(Node* pHead, int* pValue){
    if(pHead == NULL){
        
        exist(1); 
    }

    Node* pTmp = pHead;          
    pHead = pHead->pNext;        
    *pValue = pTmp->value;       

    free(pTmp);                  
    return pHead;               
}
//display
void displayList(Node* pliste){
    while(pliste != NULL){
        printf("-> %d",pliste -> val);
        pliste= pliste-> next;
    }
}

void demopuissance2(Node* pliste,int v){
    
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
    Node* pliste=NULL;
  //  for(int i=0; i < 5; i++){
        demopuissance2(pliste,12);
        displayList(pliste);
        printf("\n");
  //  }

    return(0);
}

