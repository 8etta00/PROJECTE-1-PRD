/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */


#ifndef SIMULADOR_H
#define SIMULADOR_H

#include "planificador.h"

#define NUM_C   3       /* Nombre total de cues */

typedef struct
{
    t_cua cues[NUM_C];      /* Cues de paquets  */
    t_pla planificador;     /* Planificador     */
}t_sim;

void nou_simulador(t_sim *sim, int tipus);
void emplena_cues_paquets(t_sim *sim, int nb_min, int nb_max);
void serveix_cues(t_sim *sim, int maxp);
void mostra_resultats(t_sim *sim);

#endif /* SIMULADOR_H */

