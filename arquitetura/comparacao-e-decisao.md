# Comparação técnica e decisão — Arquitetura

Critérios: compatibilidade, expansão, consumo, garantia, manutenção e custo. Os custos registrados estão em `inventario-e-orcamento.xlsx`; as alternativas sem cotação aparecem como "não cotado". A decisão abaixo é por critérios técnicos e deve ser revista se o custo mudar o quadro.

## 1. Perfil importante: PERFIL-CONT (30 postos, contábil-fiscal e pessoal)

| Critério | A) Intel Core i5-12400 + ASUS PRIME H610M-E D4 (escolhida) | B) AMD Ryzen 5 5600G + placa-mãe B550 mATX (AM4) |
|---|---|---|
| Núcleos/threads | 6 / 12 | 6 / 12 |
| Vídeo | Integrado (UHD 730), 2 saídas digitais na placa para 2 monitores | Integrado (Radeon Vega), saídas dependem da placa |
| Memória | DDR4, 2 slots, até 64 GB | DDR4, normalmente 4 slots, até 128 GB |
| Padronização | Mesma placa dos perfis OPE, ADM e TI (peça de reposição única) | Exigiria outra placa e outro soquete no parque |
| Plataforma | LGA1700 (fim de linha) | AM4 (fim de linha) |
| Custo | Cotado: i5-12400 R$ 999,99 + placa R$ 779,99 por posto (ver orçamento, 04/12/2026) | Não cotado |

**Decisão:** opção A. O que pesou foi a padronização: usar a mesma placa-mãe em 57 desktops simplifica reposição, imagem do sistema operacional e suporte da TI de 4 pessoas. As duas plataformas atendem o desempenho exigido pelas aplicações contábeis (6 núcleos, vídeo integrado, dois monitores). Como a opção B não foi cotada, a escolha deve ser revista se uma cotação da B para 30 máquinas for muito menor.

## 2. Servidor principal

| Critério | A) Dell PowerEdge T160 (escolhida) | B) Dell PowerEdge T360 |
|---|---|---|
| Baias de disco | 3 x 3,5" cabeadas (RAID 1 com 2 discos de 8 TB, 1 baia livre) | 4 x 3,5" SATA cabeadas ou até 8 x 3,5" hot-plug SAS/SATA com PERC |
| Controladora | PERC H355 (RAID 0/1/10), incluída na configuração Dell | PERC H355, H755 ou HBA355i; RAID por software S160 |
| Processador | Xeon 6 Performance 6333P, 6 núcleos/12 threads | Xeon E-2400 ou Xeon 6, até 8 núcleos (não cotado) |
| Fonte | Única, de 500 W | Cabeada de 450 W ou redundante hot-swap de 600/700 W, conforme o chassi |
| Memória | DDR5 ECC UDIMM, 4 slots, até 128 GB | 4 slots DDR5 ECC UDIMM, até 128 GB |
| Custo e porte | R$ 26.506 na configuração Dell (servidor e 2 discos) mais R$ 9.200,82 de 3 módulos de memória; porte menor | Não cotado; maior porte (torre 4,5U) |

**Decisão:** opção A. A necessidade projetada de dados (cerca de 2,9 TB com folga, aba Dimensionamento) usa 37% dos 7,88 TB úteis para dados do RAID 1 de 2 x 8 TB (8 TB menos 120 GB do disco virtual de sistema), e a memória de 64 GB atende as 4 máquinas virtuais. A fonte única é um risco aceito: é mitigado pelo nobreak SMS Premium 29501 (1800 VA, 1260 W), pelo NAS de backup (cópia local) e pelo backup externo (Sistemas Operacionais). Critério de revisão: se o uso do volume passar de 70% ou se a empresa exigir fonte redundante, migrar para o T360.

**Por que RAID 1 e não RAID 5:** a PERC H355 que vem na configuração Dell não suporta RAID 5. Três discos de 4 TB em RAID 5 renderiam os mesmos 8 TB, mas exigiriam a PERC H755 (peça de terceiros, cerca de R$ 3.290) e custariam mais no total. RAID 1 com 2 discos de 8 TB mantém tolerância a falha de 1 disco, usa a controladora incluída e deixa 1 baia livre.

Fontes da alternativa B: [Dell Canadá — PowerEdge T360](https://www.dell.com/en-ca/shop/ipovw/poweredge-t360) (configurador) e [ficha técnica de revendedor](https://www.stikc.com/pages/refurbished-dell-servers/poweredge-t360) para as opções de controladora e fonte redundante. Valores de preço do T360 não foram cotados.
