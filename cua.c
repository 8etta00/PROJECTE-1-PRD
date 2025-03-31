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

    return nou_paquet;
    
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
    cua->npaquets++;
    cua->stats[0]++;
    cua->stats[3] += p.nbytes;
    return 0;
}

void mostra_estadistiques(t_cua *cua){
    
    printf("Cua de paquets: ");
    printf("%d (pes = %d)\n", cua->id, cua->pes_wrr);
    printf("IN: %d (%d bytes) OUT: %d (%d bytes) LOST: %d (%d bytes)",cua->stats[0], cua->stats[3], cua->stats[1], cua->stats[4], cua->stats[2], cua->stats[5]);
}

void mostra_paquets_emmegatzemats(t_cua *cua){
    
    int i;
    for (i = 1; i <= cua->npaquets; i++){
        
        printf("\n[Flux: %d - Paquet: %d => %d]", cua->id, i, cua->paquets[i].nbytes);
    }
}

hdshdshdhd
