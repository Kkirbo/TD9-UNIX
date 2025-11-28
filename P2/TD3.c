#include <stdio.h>


typedef struct arbre{
	int val;
	struct arbre* fg;
	struct arbre* fd;
}Arbre;



typedef struct node{
	Arbre* pArbre;
	struct node* pNext;
}Node;

typedef struct{
	Node* PHead;
	Node* PLast;
	}Queue;
typedef struct Arbre* parbre;
//create
//Node* creerNode(Arbre* a){...}
/*Node* creerNode(int v){
	Arbre* pTmp=malloc(sizeof(Arbre);
	if (pTmp==NULL){
	exit(1);
	}
	else{
	pTmp->val=v;
	ptmp->fg=NULL;
	pTmp->fd=NULL;
	return(pTmp);
	}
	}
*/	

//	Node* addEnd(Node* pList,Tree* pTree){...}
//	Node* removeStart(Node*pList, Tree** ppTree){...}
//	Queue* createQueue(){...}
//void push (Queue* pQ, Tree* pTree){...}
//Tree* pop(Queue* pQ){...} 
//Queue* createQueue(){...}

pArbre creerArbre(int a){
	pArbre NVA;
	if (NVA==NULL){
	NVA=malloc(sizeof(pArbre));
	}
	NVA -> v=0;
	NVA -> fg== NULL;
	NVA -> fd=NULL;
	return NVA;
}

int estVide(pArbre a){
	if (a -> val==NULL){
		return 1;
	}
	else{
		return 0;
	}
}

int estFeuilles(pArbre a){
	if (a -> fg==NULL && a-> fd==NULL){
		return(1);
		}
		else{
		return(0);
		}
	}
	
int element(pArbre a){
	int b;
	if (a==NULL){
	exit(1);
	}
	b=a->val;
	printf("L'élément stocké est : %d",b);
	return (b);
	}
	
int existeFilsGauche(pArbre a){
	if(a -> fg != NULL){
	return 1;
	}
	else{
	return 0;
	}
}



int existeFilsDroit(pArbre a){
	if(a -> fd != NULL){
	return 1;
	}
	else{
	return 0;
	}
}

int ajouterFilsGauche(pArbre a, int e){
	if (a==NULL){
	exit(2);
	}
	else if (existeFilsGauche(a)){
	a -> fg = creerArbre(e);
	return 1;
	}
	else{
	return 0;
	}
}

int ajouterFilsDroit(pArbre a, int e){
	if (a==NULL){
	exit(2);
	}
	else if (existeFilsDroit(a)){
	a -> fg = creerArbre(e);
	return 1;
	}
	else{
	return 0;
	}
}
	
void traiter(pArbre a){
if (a!=NULL){
printf("%d", a->val);
}
}




void parcoursPrefixe(pArbre a){
	if (a!=NULL){
		traiter(a);
		parcoursPrefixe(a->fg);
		parcoursPrefixe(a->fd);
	}
}

void parcoursPostfixe(pArbre a){
	if (a != NULL){
	parcoursInfixe(a->fg);
	traiter(a);
	parcoursInfixe(a->fd);
}
}

pArbre modifierRacine(pArbre a, int e){
	if (a==NULL){
	exit(1);
	}
	else{
	pArbre pTmp=a;
	pTmp-> val = e;
	return (pTmp);
	}
}

pArbre supprimerFilsGauche(pArbre a){
	if(a==NULL){
	exit(1);
	}
	if( existeFilsGauche(a)==1){
	pArbre pTmp= fg(a);
	freesupprimerFilsGauche(fg(a));
	

pArbre supprimerFilsGauche (parbre a){
	if (a== NULL || a->fg == NULL){
	exit(1);
	}
	pArbre pTmp= a-> fg;
	a->fg= NULL;
	return pTmp;
	}
	
//Ex 3:
 int estfiliforme(Parbre a){
	if a(==NULL){
	return(0);
	}
	else{
	Tree* pTmp=a->
	if (existeFilsGauche(a) == existeFilsDroit(a){
	return(0);
	}
	if(existeFilsGauche(a)==NULL && existeFilsDroit(a)==NULL){
	return(1);
	}
	



int main(){
	Arbre* root;
	root= creeArbre(1);
	root =ajouterFilsGauche (root,2);
	root=ajouterFilsDroit(root,8);
	root->fg=ajouterFilsGauche(root,3);
	root->fg=ajouterFilsDroit(root,6);
	root->fg->fd=ajouterFilsDroit(root,7);
	root->fg->fg=ajouterFilsGauche(root,4);
	root->fg->fg=ajouterFilsDroit(root,5);
	root->fd=ajouterFilsGauche(root,9);
	root->fd=ajouterFilsDroit(root,10);
	
	parcoursPrefixe(root);
return (0);
}

