#include <stdlib.h>
#include <stdio.h>
#include "cua.h"
#include "planificador.h"
#include "simulador.h"

void test_paquet()
{
    t_paquet nou_paquet1=nou_paquet(1, 1, 100, 100);
    t_paquet nou_paquet2=nou_paquet(2, 2, 200, 200);
    t_paquet nou_paquet3=nou_paquet(3, 3, 300, 300);
    
    mostra_paquet(nou_paquet1);
    mostra_paquet(nou_paquet2);
    mostra_paquet(nou_paquet3);
}

void test_cua()
{
    t_paquet nou_paquet1=nou_paquet(1, 1, 100, 100);
    t_paquet nou_paquet2=nou_paquet(1, 2, 200, 200);
    t_paquet nou_paquet3=nou_paquet(1, 3, 300, 300);
    t_paquet paquet_extret;
    
    t_cua cua_0 = nova_cua_paquets(1, 1);
    
    printf("paquet 1: %d\n", afegeix_paquet_cua(&cua_0, nou_paquet1));
    printf("paquet 2: %d\n", afegeix_paquet_cua(&cua_0, nou_paquet2));
    printf("paquet 3: %d\n", afegeix_paquet_cua(&cua_0, nou_paquet3));
    
    mostra_estadistiques(&cua_0);
    mostra_paquets_emmagatzemats(&cua_0);
    
    extreu_paquet_cua(&cua_0, &paquet_extret);
    mostra_paquet(paquet_extret);
    
    extreu_paquet_cua(&cua_0, &paquet_extret);
    mostra_paquet(paquet_extret);
    
    extreu_paquet_cua(&cua_0, &paquet_extret);
    mostra_paquet(paquet_extret);
    
    mostra_estadistiques(&cua_0);
    mostra_paquets_emmagatzemats(&cua_0);
}

void test_planificador_sp(){
    
    t_cua cues[3], cua;
    t_paquet paquet;
    t_pla pla;
    int i, j, res;
    
    printf("\n=== TEST PLANIFICADOR SP ===\n");
    
    cues[0] = nova_cua_paquets(0,1);
    cues[1] = nova_cua_paquets(1,1);
    cues[2] = nova_cua_paquets(2,1);
    
    pla = nou_planificador(SP, cues, 3);
    
    for (i = 0; i < pla.ncues; i++){
        for (j = 0; j < 5; j++){
            
            paquet = nou_paquet(i,j,100,100);
            res = afegeix_paquet_cua(&pla.cues[i], paquet);
        }
    }
    
    for (j = 0; j < 7; j++){
        
        if (extreu_seguent_paquet(&pla, &paquet) == 0){
            
            printf("Extret: ");
            mostra_paquet(paquet);
        }
    }  
}

void test_planificador_rr(){
    
    t_cua cues[3];
    t_pla pla;
    t_paquet paquet;
    int i, j, resu;
    
    printf("\n=== TEST PLANIFICADOR RR ===\n");
    
    pla = nou_planificador(RR, cues, 3);
    
    for (i = 0; i < pla.ncues; i++){
        
        for (j = 0; j < 5; j++){
            
          paquet = nou_paquet(i,j,100,100);
          resu = afegeix_paquet_cua(&pla.cues[i], paquet);
        }
    }
    
    for (j = 0; j < 7; j++){
        
        if (extreu_seguent_paquet(&pla, &paquet) == 0){
            
            printf("Extret: ");
            mostra_paquet(paquet);
        }
    }
}

void test_planificador_wrr(){
    
    t_cua cues[3];
    t_pla pla;
    t_paquet paquet;
    int i, j, resu;
    
    printf ("\n === TEST PLANIFICADOR WRR ===\n");
    
    cues[0] = nova_cua_paquets(0,3);
    cues[1] = nova_cua_paquets(1,2);
    cues[2] = nova_cua_paquets(2,1);
    
    pla = nou_planificador(WRR, cues, 3);
    
    for (i = 0; i < pla.ncues; i++){
        
        for(j = 0; j < 5; j++){
            
            paquet = nou_paquet(i,j,100,100);
            resu = afegeix_paquet_cua(&pla.cues[i], paquet);
        }
    }
    
    for (j = 0; j < 7; j++){
        
        if (extreu_seguent_paquet(&pla, &paquet) == 0){
            
            printf("Extret: ");
            mostra_paquet(paquet);
        }
    }
}
