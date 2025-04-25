#include <stdio.h>
#include "simulador.h"
#include "cua.h"
#include "planificador.h"
#include <stdlib.h>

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
    
    printf("paquet 1: %d", afegeix_paquet_cua(&cua_0, nou_paquet1));
    printf("paquet 2: %d", afegeix_paquet_cua(&cua_0, nou_paquet2));
    printf("paquet 3: %d", afegeix_paquet_cua(&cua_0, nou_paquet3));
    
    mostra_estadistiques(&cua_0);
    mostra_paquets_emmegatzemats(&cua_0);
    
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
    
    printf("\n=== Test Planificador SP ===\n");
    
    cues[0] = nova_cua_paquets(0,1);
    cues[1] = nova_cua_paquets(1,1);
    cues[2] = nova_cua_paquets(2,1);
    
    pla = nou_planificador(SP, cues, 3);
    
    for (i = 0; i < pla.ncues; i++){
        for (j = 0; j < 5; j++){
            
            paquet = nou_paquet(i,j,100,100);
            res = afegeix_paquet_cua(&pla.cues[i], paquet);
            
            if ((res = -1) || (res == -2)){
                
                printf("No s'ha pogut afegir el paquet i aquest s'ha perdut");
                
                if (res == -2){
                    
                    printf("L'identificador del flux de dades no coincidia amb la cua\n");
                }
                
                else{
                    
                    printf("La cua estava plena\n");
                }
            }
            else{
                
                printf("El paquet %d s'ha afegit correctament a la cua %d\n", paquet.id_p, paquet.id_f);
            }
        }
    }
    
    printf("\n=== Extraient paquets ===\n");
    
    for (j = 0; j < 7; j++){
        
        res = extreu_seguent_paquet(&pla,&paquet);
        
        if (res == -1){
            
            printf("La cua esta buida i no s'ha extret cap paquet\n");
        } 
        
        else{
            
            printf("El paquet %d s'ha extret cprrectament a la cua %d\n", paquet.id_p, paquet.id_f);
                    
        }
    }
    
}
