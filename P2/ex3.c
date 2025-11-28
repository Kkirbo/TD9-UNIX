#include <stdio.h>
#include <stdlib.h>
#include "heap.h"
#include "librairieslinkedlists.h"


//Une file serait plus appropriée dans ce cas de figure
typedef struct {
    Node* front;  
    Node* rear;   
} Queue;

//  typedef struct chainon{
//      int val;
//      struct chainon* suivant;
//  } Chainon;

typedef struct{
	int nbArticles;
	}Client;

Client* créationClient(){
	
