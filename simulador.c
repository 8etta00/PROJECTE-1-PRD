#include "simulador.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void nou_simulador(t_sim *sim, int tipus)
{
    int i;
    
    for(i=0; i < NUM_C; i++)
    {
        sim->cues[i] = nova_cua_paquets(i + 1,1);
    }
    
    sim->planificador = nou_planificador(tipus, sim->cues, NUM_C);
}

void emplena_cues_paquets(t_sim *sim, int nb_min, int nb_max)
{
        int i, j;
        t_paquet paquet;
        
        srand(time(NULL));
        
        for (i = 0; i < NUM_C; i++)
        {
            for (j = 0; j < POS_C; j++)
            {
                paquet = nou_paquet(i + 1, j + 1, nb_min, nb_max);
                afegeix_paquet_cua(&(sim->cues[i]), paquet);
            }
        }
}

void serveix_cues(t_sim *sim, int maxp)
{
    int i = 0;
    t_paquet paquet;
    int resultat;
    int continuar = 1;
    
    while(i < maxp && continuar)
    {
        resultat = extreu_seguent_paquet(&(sim->planificador), &paquet);
        if (resultat == -1)
        {
            continuar = 0;
        }
        else
        {
            i++;
        }
    }
}

void mostra_resultats(t_sim *sim)
{
    int i;
    
    printf("**************************\n");
    printf("RESULTATS DE LA SIMULACIO\n");
    printf("**************************\n");

    for (i = 0; i < NUM_C; i++)
    {
        mostra_estadistiques(&(sim->cues[i]));
        printf("\n");
    }
}
