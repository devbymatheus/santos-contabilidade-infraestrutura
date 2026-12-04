# Redes de Computadores — Santos Contabilidade

Rede do prédio de 4 andares com 60 funcionários, ligada aos mesmos números de Arquitetura e Sistemas Operacionais.

## Arquivos
- `plano-de-rede.xlsx`: quantidades, VLANs e endereçamento (rede, prefixo, máscara, gateway, faixa DHCP e broadcast), endereços fixos, portas por andar, regras de acesso, Wi-Fi, orçamento com preços, sequência de implantação e lista de verificação.
- `plantas.drawio` e `planta-1-andar.png` a `planta-4-andar.png`: plantas dos quatro andares, com setores, postos, pontos de rede, access points, multifuncionais, racks, eletrocalhas e legenda (uma página do drawio por andar). Cada ponto tem código único: `PT-<andar>-<nº>` nos postos (ex.: PT-1A-01) e `SCN-1A-01` a `SCN-1A-04` nos scanners; multifuncionais, access points e sensor usam os nomes do plano de rede (PRN-1A, AP-1A, IOT-TEMP-01).
- `topologia.pkt` e `topologia-packet-tracer.png`: topologia desenhada no Packet Tracer (editável e exportada). Mostra a parte física (equipamentos e cabos de cada andar) e a parte lógica (VLANs, rede de trânsito, troncos e DHCP).

## Topologia
- Cada PC da topologia representa os postos do andar (a quantidade está no nome) e o servidor representa as quatro máquinas virtuais.
- O sensor IOT-TEMP-01 aparece sem cabo porque o modelo do Packet Tracer só tem interface sem fio; no projeto ele fica cabeado na VLAN 50.
- A topologia não foi configurada nem simulada, porque isso não é exigido na atividade.

## Decisões
- Um switch gerenciável PoE+ por andar (24 portas no 1º e 3º, 48 no 2º) e um switch core de 24 portas no 4º andar, na sala de servidores. O core faz o roteamento entre VLANs, a retransmissão de DHCP e as ACLs.
- Firewall de borda ligado ao core por uma rede de trânsito 10.10.0.0/30.
- Endereçamento 10.10.<VLAN>.0/24, um bloco por VLAN: 10 Servidores, 20 Estações, 30 Diretoria, 40 TI, 50 Impressoras e IoT, 60 Wi-Fi corporativo, 70 Wi-Fi visitantes e 99 Gerência.
- Um access point por andar, com PoE do switch.
- DNS e DHCP no VM-AD01 (10.10.10.11), conforme Sistemas Operacionais.
