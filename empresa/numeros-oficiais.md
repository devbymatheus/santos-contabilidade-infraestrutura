# Números oficiais do projeto: Santos Contabilidade

Fonte única de verdade. Todas as planilhas, plantas, orçamentos e o PDF devem usar estes valores. Se algo mudar aqui, atualize todas as disciplinas.

**Status:** números de Arquitetura, Sistemas Operacionais e Redes preenchidos em 03/11/2026.

## Funcionários por andar e setor (total: 60)

| Andar | Setor | Funcionários |
|---|---|---|
| 1º | Recepção | 2 |
| 1º | Atendimento ao cliente | 6 |
| 1º | Protocolo e digitalização | 4 |
| 2º | Contábil | 12 |
| 2º | Fiscal | 10 |
| 3º | Departamento Pessoal | 8 |
| 3º | Legalização/Societário | 4 |
| 3º | Consultoria financeira | 4 |
| 4º | TI | 4 |
| 4º | Diretoria | 3 |
| 4º | Administrativo/Financeiro/RH | 3 |
| | **Total** | **60** |

Subtotais por andar: 1º = 12; 2º = 22; 3º = 16; 4º = 10.

## Quantidades por disciplina

| Item | Quantidade | Definido em |
|---|---|---|
| Postos de trabalho (computadores) | 60 (57 desktops + 3 notebooks) | arquitetura |
| Notebooks | 3 | arquitetura |
| Servidores | 1 servidor principal (Dell PowerEdge T160) + 1 NAS de backup (Synology DS224+) | arquitetura |
| Monitores | 94 | arquitetura |
| Impressoras (multifuncionais) | 4 | arquitetura |
| Scanners de documentos | 4 | arquitetura |
| Tokens de certificado digital | 4 | arquitetura |
| Nobreaks | 4 (1 servidor + 3 andares) | arquitetura |
| Licenças de SO (desktop) | 60 (Windows 11 Pro: 57 desktops + 3 notebooks) | sistemas-operacionais |
| Licenças de SO (servidor) | 2 conjuntos Windows Server 2025 Standard de 16 núcleos (hospedeiro e 3 VMs Windows) + 60 CALs por usuário | sistemas-operacionais |
| Licenças do sistema contábil | 47 (34 uso completo + 13 consulta); fornecedor não definido; valor estimado por referência de mercado (R$ 300 por usuário de uso completo e R$ 100 por usuário de consulta, por mês) | sistemas-operacionais |
| Pontos de rede | 73 (60 estações, 4 scanners, 4 multifuncionais, 4 APs, 1 sensor) | redes |
| Access Points | 4 (1 por andar) | redes |
| Switches | 4 (24 portas no 1º, 3º e 4º andares; 48 portas no 2º) | redes |
| VLANs | 8 (10, 20, 30, 40, 50, 60, 70 e 99) | redes |
| Orçamento total (R$) | Arquitetura: 437.942,78 (preços conferidos em 04/12/2026) (ver `arquitetura/inventario-e-orcamento.xlsx`); Sistemas Operacionais: 291.646,00, com 12 meses de Microsoft 365, de nuvem e do sistema contábil (estimado em 138.000,00 por ano) (ver `sistemas-operacionais/backup-recuperacao-licencas.xlsx`); Redes: 58.073,29 em itens únicos e 1.200,00 por ano de link de internet, com instalação dos pontos e link estimados por premissa de mercado (ver `redes/plano-de-rede.xlsx`). Resumo de gasto único e recorrente em `evidencias/custos-unico-e-recorrente.xlsx` | arquitetura + sistemas-operacionais + redes |
