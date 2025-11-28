#include "heap.h"
#include <stdio.h>
#include "librairieslinkedlists.h"


typedef struct node{
	char* mot;
	struct node* Next;
	struct node* Pre;
	} Node;


Node* createNode(int a){
    Node* NVC = NULL;
    NVC= malloc(sizeof(Node));
    if (NVC==NULL){
    exit(1);
    }
    NVC -> val = a;
    NVC -> next = NULL;
    NVC -> Pre = NULL;
    return (NVC);    
}
Node* createWord(char* a){
    Node* NVC = NULL;
    NVC= malloc(sizeof(Node));
    if (NVC==NULL){
    exit(1);
    }
    NVC -> mot =NULL;
    NVC -> next = NULL;
    NVC -> Pre = NULL;
    return (NVC);    
}


Node* insertDebut(Node* pliste, int a){
    Node* NVC;
    NVC= createNode(a);
    if (NVC==NULL){
     exit(1);
     }
    NVC -> next = pliste;
    return (NVC);
}

Node* insertFin(Node* pliste, int a){
    if (pliste == NULL){
        return (createNode(a));
    }
    else{
        Node* NVC= createNode(a);
        Node* p1= pliste;
        p1=p1 -> next;
        while(p1 -> next!= NULL){
            p1= p1 -> next;
            p1= p1 -> previous;
        }
        p1 -> next= NVC;
        return pliste;
    }
}

int compareMot(char* mot1, char* mot2){
            for (int i=0; *(mot1+i) != '\0' && *(mot2+i) != '\0';i++){
            else if(*(mot1+i) < *(mot2+i)){
                return (1);
            }
            else if (*(mot1+i) > *(mot2+i)){
                return(0);
            }
        }
            if (*(mot1+i) == '\0' && *(mot2+i) != '\0'){
            return 1;
            }
            else{
            return 0;
            }
}

Node* insertListe(char* mot1, Node* pliste){
            Node* NVC=createWord(mot1);
            Node* tmp=pliste;
            NVC -> Next = pliste;
            int a=0;
            while (pliste-> Next != NULL && compareMot(mot1, pliste->mot) == 0){
                a=compareMot(NVC->mot,pliste->mot);
                pliste=pliste -> Next;
                NVC= NVC -> Next;
                }
           if (a==1){
           pliste-> Pre = NVC;
           NVC = pliste 
           }
}
                
            
          


