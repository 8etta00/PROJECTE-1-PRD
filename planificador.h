    /*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */

#ifndef PLANIFICADOR_H
#define PLANIFICADOR_H

#include "cua.h"

#define SP      1   /* Algorisme de planificació Strict Priority      */
#define RR      2   /* Algorisme de planificació Round Robin          */      
#define WRR     3   /* Algorisme de planificació Weighted Round Robin */

typedef struct
{
    int tipus;      /* Tipus d'algorisme de planficació (SP, RR, WRR) */
    int ncues;      /* Nombre de cues que gestiona el planificador    */
    t_cua *cues;    /* Punter a l'array de cues gestionades           */
    int seguent;    /* Índex de la següent cua a servir               */
}t_pla;

t_pla nou_planificador(int tipus, t_cua *cues, int ncues);
int extreu_seguent_paquet(t_pla *pla, t_paquet *p);
void actualitza_index_seguent_sp(t_pla *pla);
void actualitza_index_seguent_rr(t_pla *pla);
void actualitza_index_seguent_wrr(t_pla *pla);

#endif /* PLANIFICADOR_H */

