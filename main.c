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

void inicialitza_tipus_planificador(t_sim *sim)
{
    char tipus[4];
    int i;
    
    printf("Introdueix el tipus de planificador (SP, RR, WRR): ");
    scanf("%s", tipus);
    while(strcmp(tipus, "SP") != 0 && strcmp(tipus, "RR") != 0 && strcmp(tipus, "WRR") != 0)
    {
        printf("Tipus incorrecte. Torna-hi. \n");
        printf("Introdueix el tipus de planificador (SP, RR, WRR): ");
        scanf("%s", tipus);
    }
    
     if(strcmp(tipus, "SP") == 0)
        sim->planificador.tipus = SP;
    else if(strcmp(tipus, "RR") == 0)
        sim->planificador.tipus = RR;
    else if(strcmp(tipus, "WRR") == 0)
        sim->planificador.tipus = WRR;
    
    if(strcmp(tipus, "WRR")==0)
    {
        for(i = 0; i < NUM_C; i++)
        {
            printf("Pes de la cua %d (>=1): ", i+1);
            scanf("%d", &sim->cues[i].pes_wrr);
            while(sim->cues[i].pes_wrr < 1)
            {
                printf("El pes ha de ser >= 1. Torna-hi.\n");
                printf("Pes de la cua %d (>=1): ", i+1);
                scanf("%d", &sim->cues[i].pes_wrr);
            }
            sim->cues[i].prc_wrr = sim->cues[i].pes_wrr;
        }
    }
}

void inicialitza_mida_paquets(int *nb_min, int *nb_max)
{
    Completar codi de la funció...
}

int main(int argc, char** argv) {

    printf("*********************************************************\n");
    printf("*       SIMULADOR D'UN SISTEMA DE CUES DE PAQUETS       *\n");
    printf("*        Programacio i Estructures de Dades (PRD)       *\n");
    printf("*            ETSETB-GREELEC: Curs 2024/2025             *\n");
    printf("*********************************************************\n\n");

    t_sim sim;
    int nb_min, nb_max;
    
    /*inicialitza_tipus_planificador(&sim);
    inicialitza_mida_paquets(&nb_min, &nb_max);*/
    
    /* Cridar funció per a emplenar les cues de paquets del simulador */
    
    /* Cridar funció per a extreure 650/1500 paquets de les cues */
    
    printf("\n**************************\n");
    printf("RESULTATS DE LA SIMULACIO \n");
    printf("**************************\n\n");
    
    /* Cridar funció per a mostrar els resultats de la simulació */
    
               
    return (EXIT_SUCCESS);
}
