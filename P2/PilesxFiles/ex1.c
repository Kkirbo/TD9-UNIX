#include <stdio.h>
#include <stdlib.h>
#include "librairieslinkedlists.h"
#include "heap.h"
	
typedef struct heapDyn{
	struct heapDyn* phead;
	int val;
}HeapDyn;

typedef struct{
	Node* pHead;
	int size;
}Heap;


void affichePile(HeapDyn* ppile){
	HeapDyn* ptmp;
	ptmp=ppile;
	if(ptmp -> pHead ==NULL) return;	
	
	if(ptmp -> phead !=NULL){
		printf("%d ",ptmp -> val);
	}
	else{
		affichePile(ptmp -> phead);
	}
}		

HeapDyn* pilePairimpair(HeapDyn* p1){
	HeapDyn* ptmp=NULL,ppair=NULL,pimpair=NULL;
	Node* pHd;
	ptmp=p1;
	affichePile(p1);
	while(ptmp->phead != NULL){
		if(ptmp-> val %2 ==0){
		pushHeap(ppair,p1->val);
		p1=p1->phead;
		ptmp=p1;
		}
		if(ptmp-> val %2 ==1){
			pushHeap(pimpair,p1->val);
			p1=p1->phead;
			ptmp=p1;
		}
		affichePile(ppair);
		affichePile(pimpair);
	}
}



