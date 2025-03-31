#include "planificador.h"
#include <stdio.h>
#include <stdlib.h>

t_pla nou_planificador(int tipus, t_cua *cues, int ncues){
    
    t_pla nou_pla;
    
    nou_pla.tipus = tipus;
    nou_pla.seguent = -1;
    
    nou_pla.cues = cues;
    nou_pla.ncues = ncues;
    
    return nou_pla;
}

int extreu_seguent_paquet(t_pla *pla, t_paquet *p){
    
    /*miles*/
}

void actualitza_index_seguent_sp(t_pla *pla){
    
   int i, aux;
   
   aux = pla->seguent;
   pla->seguent = 0;
   
   for (i = 0; i < pla->ncues && pla->cues[i].npaquets == 0; i++){
        
       pla->seguent++;

    }
   
    if (i == 3) {

        pla->seguent = aux;
    }
} 