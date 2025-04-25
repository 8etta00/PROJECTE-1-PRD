/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tests.h"
#include "simulador.h"

void inicialitza_tipus_planificador(t_sim *sim){

    char in[10];
    int len_in, pes_c, i;
    
    printf("Introdueix el tipus de planificador (SP, RR, WRR): ");
    fgets(in, 10, stdin);
    len_in = strlen(in);
    if (in[len_in - 1] == '\n'){
        
        in[len_in - 1] = '\0';
    }
    
    while(strcmp(in, "SP") != 0 && strcmp(in, "RR") != 0 && strcmp(in, "WRR") != 0)
    {
        printf("Tipus incorrecte. Torna-hi. \n");
        printf("Introdueix el tipus de planificador (SP, RR, WRR): ");
        fgets(in, 10, stdin);
        len_in = strlen(in);
        if (in[len_in - 1] == '\n'){
        
            in[len_in - 1] = '\0';
        }
    }
    
    if(strcmp(in, "SP") == 0)
        sim->planificador.tipus = SP;
    else if (strcmp(in, "RR") == 0)
        sim->planificador.tipus = RR;
    else if (strcmp(in, "WRR") == 0)
        sim->planificador.tipus = WRR;
    
    if (sim->planificador.tipus == WRR){
        
        for (i = 0; i < NUM_C; i++){
            
            printf("\nPes de la cua %d (ha de ser >=1):", i + 1);
            scanf("%d", &pes_c);
            
            while (pes_c < 1){
                
                printf("El pes es < 1, Torna-hi.\nPes de la cua %d (Ha de ser >= 1):", i + 1);
                scanf("%d", &pes_c);
            }
            sim->cues[i] = nova_cua_paquets(i+1, pes_c);
        }
        scanf("%*c");
    }
    
    else{
        
        for (i = 0; i < NUM_C; i++){
            
            sim->cues[i] = nova_cua_paquets(i+1, 1);
        }
    }
    
    sim->planificador.cues = sim->cues;
    sim->planificador.ncues = NUM_C;
    sim->planificador.seguent = -1;  
}

void inicialitza_mida_paquets(int *nb_min, int *nb_max)
{
    int num_min, num_max;
    
    printf("Mida dels paquets (format: [nbytes_min,nbytes_max]):");
    scanf("[%d,%d]%*c", &num_min, &num_max);
    
    while ((num_min <= 0) || (num_max <= 0) || (num_min > num_max)){
        
        printf("Ambdos valors han de ser > 0 i nbytes_min <= nbytes_max. Torna-hi.");
        printf("Mida dels paquets (format: [nbytes_min,nbytes_max]):");
        scanf("[%d,%d]%*c", &num_min, &num_max); 
    }
    
    *nb_min = num_min;
    *nb_max = num_max;
    return;
}

int main(int argc, char** argv) {

    printf("*********************************************************\n");
    printf("*       SIMULADOR D'UN SISTEMA DE CUES DE PAQUETS       *\n");
    printf("*        Programacio i Estructures de Dades (PRD)       *\n");
    printf("*            ETSETB-GREELEC: Curs 2024/2025             *\n");
    printf("*********************************************************\n\n");

    t_sim sim;
    int nb_min, nb_max;
    
    inicialitza_tipus_planificador(&sim);
    inicialitza_mida_paquets(&nb_min, &nb_max);
    
    emplena_cues_paquets(&sim, nb_min, nb_max);
    
    serveix_cues(&sim, 650);
    
    printf("\n**************************\n");
    printf("RESULTATS DE LA SIMULACIO \n");
    printf("**************************\n\n");
    
    mostra_resultats(&sim);
        
    return (EXIT_SUCCESS);
}
