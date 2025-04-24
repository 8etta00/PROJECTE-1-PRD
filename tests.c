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
    t_paquet nou_paquet2=nou_paquet(2, 2, 200, 200);
    t_paquet nou_paquet3=nou_paquet(3, 3, 300, 300);
    t_paquet paquet_extret;
    
    t_cua cua_0 = nova_cua_paquets(1, 1);
    
    afegeix_paquet_cua(&cua_0, nou_paquet1);
    afegeix_paquet_cua(&cua_0, nou_paquet2);
    afegeix_paquet_cua(&cua_0, nou_paquet3);
    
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
