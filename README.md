# Projeto em Infraestrutura Computacional — Santos Contabilidade

Projeto individual da disciplina de Infraestrutura Computacional (semestre 2026/2). Planejei a infraestrutura de uma empresa fictícia, a **Santos Contabilidade**: computadores, sistemas operacionais, rede e um protótipo de IoT, todos usando os mesmos números.

> **[Escolhi um escritório de contabilidade por ter sido parte da minha primeira experiência de trabalho.]**

## A empresa

Escritório de contabilidade com **60 funcionários** em um **prédio de 4 andares**, atendendo empresas clientes com escrituração contábil e fiscal, folha de pagamento e abertura de empresas. Funciona de segunda a sexta, das 8h às 18h.

| Andar | Setores | Pessoas |
|---|---|---|
| 1º | Recepção, Atendimento ao cliente, Protocolo e digitalização | 12 |
| 2º | Contábil, Fiscal | 22 |
| 3º | Departamento Pessoal, Legalização/Societário, Consultoria financeira | 16 |
| 4º | TI e sala de servidores, Diretoria, Administrativo/Financeiro/RH | 10 |

Detalhes e quantidades de todo o projeto em [`empresa/numeros-oficiais.md`](empresa/numeros-oficiais.md).

## Onde está cada parte

| Pasta | Disciplina | Situação em 03/11/2026 |
|---|---|---|
| [`arquitetura/`](arquitetura/) | Arquitetura de Computadores | Concluída: 5 perfis, 57 desktops e 3 notebooks, servidor com RAID 1 e nobreaks. Orçamento com preço, link e data de todos os itens |
| [`sistemas-operacionais/`](sistemas-operacionais/) | Sistemas Operacionais | Concluída; sistema contábil com valor estimado por referência de mercado |
| [`redes/`](redes/) | Redes de Computadores | Plano de rede com 8 VLANs, plantas dos 4 andares, topologia, orçamento (2 itens por estimativa de mercado), roteiro e configurações para o Packet Tracer |
| [`iot/`](iot/) | Internet das Coisas | Circuito, código e 3 testes concluídos no Tinkercad |
| [`evidencias/`](evidencias/) | Conferências entre as disciplinas | Custos de gasto único e recorrente das quatro disciplinas e conferência de quantidades |
| [`referencias/`](referencias/) | Fontes consultadas | Em andamento |

## Decisões principais até agora

- **Prédio único de 4 andares**, em vez de matriz e filiais, porque cada departamento ocupa um andar e a rede fica em um só local.
- **A mesma placa-mãe em todos os desktops**, para simplificar reposição de peças e instalação do sistema.
- **Servidor com 2 discos de 8 TB em RAID 1**, porque a controladora que acompanha o servidor Dell (PERC H355) não faz RAID 5 e o espelho já entrega os 8 TB necessários. Mais um NAS separado para backup.
- **Monitor de temperatura na sala de servidores**: se o servidor superaquece em época de prazo fiscal, o escritório inteiro para.

## Internet das Coisas (Tinkercad)

- **Link público do circuito:** [circuito-projeto](https://www.tinkercad.com/things/5v30qaIHiiZ-circuito-projeto)
- Código, circuito e testes em [`iot/`](iot/).

## Como consultar

1. Leia [`empresa/descricao-da-empresa.md`](empresa/descricao-da-empresa.md).
2. Confira os números em [`empresa/numeros-oficiais.md`](empresa/numeros-oficiais.md).
3. Abra a pasta de cada disciplina; cada uma tem um README listando os arquivos.
4. Os arquivos editáveis (`.xlsx`, `.drawio`) ficam junto das versões exportadas (`.png`).

Ferramentas: Excel, Draw.io, Packet Tracer, Tinkercad e GitHub Desktop.