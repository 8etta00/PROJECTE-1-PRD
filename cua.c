#include "cua.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int valor_random(int nb_min, int nb_max){
    
    return srand(time(NULL)) % (nb_max - nb_min + 1) + nb_min;
    
}


t_paquet nou_paquet(int id_f, int id_p, int nb_min, int nb_max){
    
    t_paquet nou_paquet;
    int valor_r;
    
    nou_paquet.id_f = id_f;
    nou_paquet.id_p = id_p;

    nou_paquet.nbytes = valor_random(nb_min, nb_max);
    
}

int afegeix_paquet_cua(t_cua *cua, t_paquet p){
    
    if (cua->npaquets >= POS_C){
        
        cua->stats[2]+= 1;
        cua->stats[5] += p.nbytes;
        
        return -1;
    }
    
    if (cua->id != p.id_f){
        
        cua->stats[2]+= 1;
        cua->stats[5] += p.nbytes;
        
        return -2;
        
    }
    
    cua->paquets[cua->npaquets] = p;
    mi mama me la mamas s s s s ss ss
}
