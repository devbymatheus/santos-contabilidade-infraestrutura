# Redes de Computadores — Santos Contabilidade

Rede do prédio de 4 andares com 60 funcionários, ligada aos mesmos números de Arquitetura e Sistemas Operacionais.

## Arquivos
- `plano-de-rede.xlsx`: quantidades, VLANs e endereçamento, endereços fixos, portas por andar, regras de acesso, Wi-Fi, orçamento com preços e lista de verificação.
- `plantas.drawio` e `planta-1-andar.png` a `planta-4-andar.png`: plantas dos quatro andares, com setores, postos, pontos de rede, access points, multifuncionais, racks e eletrocalhas (uma página do drawio por andar).
- `topologia.drawio` e `topologia.png`: diagrama da topologia (editável e exportado).
- `roteiro-packet-tracer.md`: equipamentos, ligações, DHCP e 12 testes para a simulação.
- `config/`: comandos do firewall, do switch core e dos switches dos andares.

## Decisões
- Um switch gerenciável PoE+ por andar (24 portas no 1º e 3º, 48 no 2º) e um switch core de 24 portas no 4º andar, na sala de servidores. O core faz o roteamento entre VLANs, a retransmissão de DHCP e as ACLs.
- Firewall de borda ligado ao core por uma rede de trânsito 10.10.0.0/30.
- Endereçamento 10.10.<VLAN>.0/24, um bloco por VLAN: 10 Servidores, 20 Estações, 30 Diretoria, 40 TI, 50 Impressoras e IoT, 60 Wi-Fi corporativo, 70 Wi-Fi visitantes e 99 Gerência.
- Um access point por andar, com PoE do switch.
- DNS e DHCP no VM-AD01 (10.10.10.11), conforme Sistemas Operacionais.
