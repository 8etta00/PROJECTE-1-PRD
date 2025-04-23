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
    
    if (pla->tipus == SP) actualitza_index_seguent_sp(pla);
    else if (pla->tipus == RR) actualitza_index_seguent_rr(pla);
    else if (pla->tipus == WRR) actualitza_index_seguent_wrr(pla);
    
    
}

void actualitza_index_seguent_sp(t_pla *pla){
    
    int i, aux;
   
    aux = pla->seguent;
    pla->seguent = 0;
   
    for (i = 0; i < pla->ncues; i++){
        if (pla->cues[i].npaquets == 0){
            pla->seguent = i;
            return;
        }
    }
}

void actualitza_index_seguent_rr(t_pla *pla){
    
    int in, i, ind;
    
    ind = (pla->seguent + 1) % pla->ncues;
    
    for (i == 0; i < pla->ncues; i++){
        if (pla->cues[index].npaquets > 0){
            
            pla->seguent = index;
            return;
        }
        index = (index + 1) % pla->ncues;
    }
}

void actualitza_index_seguent_wrr(t_pla *pla){
    
    
}