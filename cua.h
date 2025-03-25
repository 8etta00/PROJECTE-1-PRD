/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */

#ifndef QUEUE_H
#define QUEUE_H

#define POS_C   500     /* Nombre de posicions de la cua    */
#define NUM_S   6       /* Nombre d'estadístiques de la cua */

typedef struct
{
    int id_f;       /* Identificador del flux de dades */
    int id_p;       /* Identificador del paquet        */
    int nbytes;     /* Longitud del paquet (Bytes)     */
}t_paquet;

typedef struct
{
    int id;                     /* Identificador de la cua           */
    int pes_wrr;                /* Per defecte = 1 (usat sols a WRR) */
    int prc_wrr;                /* Per defecte = 1 (usat sols a WRR) */
    int npaquets;               /* Nombre de paquets dins la cua     */
    t_paquet paquets[POS_C];    /* Paquets guardats a la cua         */
    int stats[NUM_S];           /* Estadístiques de la cua:
                                 *     stats[0]: Suma paquets IN
                                 *     stats[1]: Suma paquets OUT
                                 *     stats[2]:    Suma paquets LOST
                                 *     stats[3]: Suma bytes IN
                                 *     stats[4]: Suma bytes OUT
                                 *     stats[5]: Suma bytes LOST     */
}t_cua;

int valor_random(int nb_min, int nb_max);
t_paquet nou_paquet(int id_f, int id_p, int nb_min, int nb_max);
void mostra_paquet(t_paquet p);
t_cua nova_cua_paquets(int id, int pes_cua);
int afegeix_paquet_cua(t_cua *cua, t_paquet p);
int extreu_paquet_cua(t_cua *cua, t_paquet *p);
void mostra_estadistiques (t_cua *cua);
void mostra_paquets_emmagatzemats(t_cua *cua);

#endif /* QUEUE_H */

