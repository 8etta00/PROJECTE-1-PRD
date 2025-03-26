#include "planificador.h"
#include <stdio.h>
#include <stdlib.h>

t_pla nou_planificador(int tipus, t_cua *cues, int ncues){
    
    t_pla nou_pla;
    
    if(tipus == 1){
        
        nou_pla.tipus = 1;
    }
    
    else if (tipus == 2){
        
        nou_pla.tipus = 2;
    }
    
    else if (tipus == 3){
        
        nou_pla.tipus = 3;
    }
    
    nou_pla.seguent = -1;
    
    return nou_pla;
}

int extreu_seguent_paquet(t_pla *pla, t_paquet *p){
    
    
}