Heap* createHeap(){
	Heap* p= malloc(sizeof(Heap));
	if(p==NULL){
	exit(1);
	}
	p->pHead= NULL;
	return p;
	}


	void pushHeap(Heap* p, int v){
	if(p==NULL){
	exit(1);
	}
	
	p->pHead = addNodeStart(p->pHead, v);
	}
	
	
	int popHeap (Heap* p){
	if(p==NULL){
	exit(1);
	}
	if(p->pHead==NULL){
	exit(2);
	}
	p->pHead = removeNodeStart(p->pHead,&v);
	return v;
	}
	

