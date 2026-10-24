# Comparação técnica e decisão — Arquitetura

Critérios: compatibilidade, expansão, consumo, garantia, manutenção e custo. A coluna de custo só pode ser decidida depois que as cotações forem registradas em `inventario-e-orcamento.xlsx`; a decisão abaixo é por critérios técnicos e deve ser revista se o custo mudar o quadro.

## 1. Perfil importante: PERFIL-CONT (30 postos, contábil-fiscal e pessoal)

| Critério | A) Intel Core i5-12400 + ASUS PRIME H610M-E D4 (escolhida) | B) AMD Ryzen 5 5600G + placa-mãe B550 mATX (AM4) |
|---|---|---|
| Núcleos/threads | 6 / 12 | 6 / 12 |
| Vídeo | Integrado (UHD 730), 2 saídas digitais na placa para 2 monitores | Integrado (Radeon Vega), saídas dependem da placa |
| Memória | DDR4, 2 slots, até 64 GB | DDR4, normalmente 4 slots, até 128 GB |
| Padronização | Mesma placa dos perfis OPE, ADM e TI (peça de reposição única) | Exigiria outra placa e outro soquete no parque |
| Plataforma | LGA1700 (fim de linha) | AM4 (fim de linha) |
| Custo | A preencher com as cotações | A preencher com as cotações |

**Decisão:** opção A. O que pesou foi a padronização: usar a mesma placa-mãe em 57 desktops simplifica reposição, imagem do sistema operacional e suporte da TI de 4 pessoas. As duas plataformas atendem o desempenho exigido pelas aplicações contábeis (6 núcleos, vídeo integrado, dois monitores). Se a cotação da opção B for muito menor para 30 máquinas, a escolha deve ser revista.

## 2. Servidor principal

| Critério | A) Dell PowerEdge T160 (escolhida) | B) Dell PowerEdge T360 (a confirmar na ficha) |
|---|---|---|
| Baias de disco | 3 x 3,5" cabeadas, sem troca a quente (RAID 5 com 3 discos) | Mais baias (confirmar) |
| Controladora | PERC H755 disponível (RAID 5) | PERC disponível (confirmar) |
| Fonte | Única, cabeada, de 300 W (há opção de 500 W) | Fonte redundante opcional (confirmar) |
| Memória | DDR5 ECC UDIMM, 4 slots, até 128 GB | DDR5 ECC (confirmar capacidade) |
| Custo e porte | Menor custo e menor porte | Maior custo e porte |

**Decisão:** opção A. A necessidade projetada de dados (cerca de 2,9 TB com folga, aba Dimensionamento) usa 37% dos 8 TB úteis do RAID 5, e a memória de 64 GB atende as 4 máquinas virtuais. A fonte única é um risco aceito: é mitigado pelo nobreak de 1500 VA, pelo NAS de backup (cópia local) e pelo backup externo (Sistemas Operacionais). Critério de revisão: se o uso do volume passar de 70% ou se a empresa exigir fonte redundante, migrar para o T360.
