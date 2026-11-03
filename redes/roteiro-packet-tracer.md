# Roteiro para montar a topologia no Packet Tracer

Arquivo final: `redes/topologia.pkt`. Os endereços e as VLANs vêm de `plano-de-rede.xlsx`; os comandos de cada equipamento estão em `config/`.

## 1. Equipamentos a colocar

| Nome | Modelo no Packet Tracer | Qtde | Observação |
|---|---|---|---|
| ISP | Router 2911 (ou 4331) | 1 | Operadora: g0/0 = 200.10.10.1/30 |
| WEB-INTERNET | Server-PT | 1 | 8.8.8.8/24 numa rede atrás do ISP; serviços HTTP e DNS |
| FW-01 | Router ISR4331 | 1 | Representa o MikroTik RB5009; comandos em `config/fw-01.txt` |
| SW-CORE | Switch 3650-24PS | 1 | `config/sw-core.txt` |
| SW-1A, SW-2A, SW-3A | Switch 2960-24TT | 3 | `config/sw-1a.txt`, `sw-2a.txt`, `sw-3a.txt` |
| SRV-HV01 | Server-PT | 1 | 10.10.10.10 |
| VM-AD01 | Server-PT | 1 | 10.10.10.11, serviços DHCP e DNS |
| VM-ARQ01 | Server-PT | 1 | 10.10.10.12 |
| VM-APP01 | Server-PT | 1 | 10.10.10.13 |
| VM-MON01 | Server-PT | 1 | 10.10.10.14 |
| NAS-BKP01 | Server-PT | 1 | 10.10.10.20 |
| PCs de postos | PC | 2 por andar (1º ao 3º) + 3 no 4º (TI, Diretoria e Adm) | Representam os 60 postos; DHCP |
| PRN-1A a PRN-4A | Printer-PT | 4 | IPs fixos 10.10.50.11 a .14 |
| SCN-1A | Printer-PT | 1 | Representa os 4 scanners; IP fixo 10.10.50.21 |
| AP-1A a AP-4A | AccessPoint-PT | 4 | Gerência 10.10.99.21 a .24 não é configurável no AP-PT; documentar no plano |
| Notebook Wi-Fi | Laptop-PT | 1 | Rede SANTOS-CORP, VLAN 60 |
| Celular visitante | Smartphone-PT | 1 | Rede SANTOS-VISITANTES, VLAN 70 |

Para o Wi-Fi de visitantes, ligue um AP extra (AP-VIS) a uma porta do SW-1A em VLAN 70, porque o AccessPoint-PT não separa dois SSID por VLAN.

## 2. Ligações (cabo cobre direto, exceto quando indicado)

| De | Porta | Para | Porta | Observação |
|---|---|---|---|---|
| ISP | g0/1 | WEB-INTERNET | Fa0 | 8.8.8.0/24 |
| ISP | g0/0 | FW-01 | g0/0/1 | 200.10.10.0/30 |
| FW-01 | g0/0/0 | SW-CORE | Gi1/0/1 | 10.10.0.0/30, porta roteada |
| SW-CORE | Gi1/0/2 | SW-1A | Gi0/1 | trunk |
| SW-CORE | Gi1/0/3 | SW-2A | Gi0/1 | trunk |
| SW-CORE | Gi1/0/4 | SW-3A | Gi0/1 | trunk |
| SW-CORE | Gi1/0/5 | SRV-HV01 | Fa0 | VLAN 10 |
| SW-CORE | Gi1/0/6 | VM-AD01 | Fa0 | VLAN 10 (representa as VMs em portas separadas) |
| SW-CORE | Gi1/0/7 | NAS-BKP01 | Fa0 | VLAN 10 |
| SW-CORE | Gi1/0/8 | PC-TI-iDRAC (opcional) | Fa0 | VLAN 40 |
| SW-CORE | Gi1/0/10 | AP-4A | Port 0 | VLAN 60 |
| SW-CORE | Gi1/0/11 | PRN-4A | Fa0 | VLAN 50 |
| SW-CORE | Gi1/0/12 | PC-TI | Fa0 | VLAN 40 |
| SW-CORE | Gi1/0/16 | PC-DIR | Fa0 | VLAN 30 |
| SW-CORE | Gi1/0/19 | PC-ADM | Fa0 | VLAN 20 |
| SW-1A | Fa0/1 e Fa0/2 | PC-1A-1, PC-1A-2 | Fa0 | VLAN 20 |
| SW-1A | Fa0/13 | SCN-1A | Fa0 | VLAN 50 |
| SW-1A | Fa0/17 | PRN-1A | Fa0 | VLAN 50 |
| SW-1A | Fa0/18 | AP-1A | Port 0 | VLAN 60 |
| SW-2A | Fa0/1 e Fa0/2 | PC-2A-1, PC-2A-2 | Fa0 | VLAN 20 |
| SW-2A | Fa0/23 e Fa0/24 | PRN-2A e AP-2A | Fa0 / Port 0 | VLAN 50 e 60 |
| SW-3A | Fa0/1 e Fa0/2 | PC-3A-1, PC-3A-2 | Fa0 | VLAN 20 |
| SW-3A | Fa0/17 e Fa0/18 | PRN-3A e AP-3A | Fa0 / Port 0 | VLAN 50 e 60 |

As VMs VM-ARQ01, VM-APP01 e VM-MON01 podem ficar em portas livres do core (Gi1/0/22 a 24, VLAN 10) só na simulação, já que no projeto elas rodam dentro do SRV-HV01.

## 3. DHCP no VM-AD01 (aba Services > DHCP)

| Pool | Gateway | DNS | Início | Máscara | Usuários |
|---|---|---|---|---|---|
| VLAN20 | 10.10.20.1 | 10.10.10.11 | 10.10.20.50 | 255.255.255.0 | 200 |
| VLAN30 | 10.10.30.1 | 10.10.10.11 | 10.10.30.50 | 255.255.255.0 | 200 |
| VLAN40 | 10.10.40.1 | 10.10.10.11 | 10.10.40.50 | 255.255.255.0 | 200 |
| VLAN60 | 10.10.60.1 | 10.10.10.11 | 10.10.60.50 | 255.255.255.0 | 200 |
| VLAN70 | 10.10.70.1 | 8.8.8.8 | 10.10.70.50 | 255.255.255.0 | 200 |

Servidores, impressoras e scanners têm IP fixo (aba Desktop > IP Configuration). Gateway dos servidores: 10.10.10.1; das impressoras: 10.10.50.1.

## 4. Testes a executar (e a captura de cada um)

| # | Teste | Resultado esperado |
|---|---|---|
| 1 | PC-1A-1 recebe IP por DHCP | 10.10.20.50 ou próximo, gateway 10.10.20.1 |
| 2 | PC-1A-1 faz ping em VM-ARQ01 (10.10.10.12) | Sucesso |
| 3 | PC-1A-1 faz ping em PRN-1A (10.10.50.11) | Falha (regra 2) |
| 4 | PC-1A-1 abre a página de WEB-INTERNET | Sucesso |
| 5 | PC-DIR faz ping em PC-1A-1 | Falha (regra 5) |
| 6 | PC-TI faz ping em PRN-1A e em VM-ARQ01 | Sucesso (regra 7) |
| 7 | SCN-1A faz ping em VM-ARQ01 | Sucesso (regra 12, só para o ARQ01) |
| 8 | SCN-1A faz ping em VM-AD01 | Falha |
| 9 | Notebook Wi-Fi (VLAN 60) pinga VM-APP01 | Falha (regra 14) |
| 10 | Celular visitante (VLAN 70) recebe IP e abre WEB-INTERNET | Sucesso |
| 11 | Celular visitante pinga VM-ARQ01 | Falha (regra 17) |
| 12 | VM-MON01 pinga PC-1A-1 | Falha no ping, pois só o agente Zabbix (porta 10050) é permitido (regra 11) |

Anote cada resultado na tabela e tire uma captura por teste, para a pasta `evidencias/`.

## 5. Limitações a declarar no PDF
- O Packet Tracer não tem o MikroTik, os TP-Link nem a ACL stateful; os modelos Cisco os representam. As regras reais ficam no firewall e no switch core.
- Os 60 postos são representados por 2 a 3 PCs por andar.
- O switch de 48 portas do 2º andar é representado por um 2960-24TT.
- O AccessPoint-PT não separa dois SSID por VLAN, por isso o AP-VIS extra.
