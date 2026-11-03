# Redes de Computadores — Santos Contabilidade

Rede do prédio de 4 andares com 60 funcionários, ligada aos mesmos números de Arquitetura e Sistemas Operacionais.

## Arquivos
- `plano-de-rede.xlsx`: quantidades, VLANs e endereçamento, endereços fixos, portas por andar, regras de acesso, Wi-Fi, orçamento e lista de verificação.

## Decisões
- Um switch gerenciável PoE+ por andar (24 portas no 1º e 3º, 48 no 2º) e um switch core L3 de 24 portas no 4º andar, na sala de servidores. O core faz o roteamento entre VLANs, a retransmissão de DHCP e as ACLs.
- Firewall de borda ligado ao core por uma rede de trânsito 10.10.0.0/30.
- Padrão de endereçamento 10.10.<VLAN>.0/24, com um bloco por VLAN: 10 Servidores, 20 Estações, 30 Diretoria, 40 TI, 50 Impressoras e IoT, 60 Wi-Fi corporativo, 70 Wi-Fi visitantes e 99 Gerência.
- Um access point por andar, com PoE do switch.
- DNS e DHCP no VM-AD01 (10.10.10.11), conforme Sistemas Operacionais.

## Pendente
- Preços dos equipamentos (os modelos da aba Orcamento são candidatos).
- Topologia no Packet Tracer (feita por mim).
- Plantas por andar e diagrama da topologia.
