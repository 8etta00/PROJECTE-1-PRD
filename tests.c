void test_paquet()
{
    t_paquet nou_paquet1=nou_paquet(0, 1, 100, 100);
    t_paquet nou_paquet2=nou_paquet(0, 2, 200, 200);
    t_paquet nou_paquet3=nou_paquet(0, 3, 600, 600);
    
    mostra_paquet(nou_paquet1);
    mostra_paquet(nou_paquet2);
    mostra_paquet(nou_paquet3);
}

void test_cua()
{
    t_paquet nou_paquet1=nou_paquet(0, 1, 100, 100);
    t_paquet nou_paquet2=nou_paquet(0, 2, 200, 200);
    t_paquet nou_paquet3=nou_paquet(0, 3, 600, 600);
    
    t_cua cua_0 = nova_cua_paquets(0, 600);
    
    int afageix_paquet_cua(cua_0, nou_paquet1);
}