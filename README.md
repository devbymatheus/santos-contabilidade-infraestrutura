# Projeto em Infraestrutura Computacional — Santos Contabilidade

Projeto individual da disciplina de Infraestrutura Computacional (semestre 2026/2). Planejei a infraestrutura de uma empresa fictícia, a **Santos Contabilidade**: computadores, sistemas operacionais, rede e um protótipo de IoT, todos usando os mesmos números.

Escolhi um escritório de contabilidade porque foi parte da minha primeira experiência de trabalho, então conheço a rotina de fechamento, prazos fiscais e documentos de clientes que a infraestrutura precisa aguentar.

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

| Pasta | Disciplina | O que tem |
|---|---|---|
| [`empresa/`](empresa/) | Empresa | Descrição da empresa, organograma, tabela-mestra com as quantidades por setor e por andar, e números usados em todas as disciplinas |
| [`arquitetura/`](arquitetura/) | Arquitetura de Computadores | Levantamento por setor, 5 perfis de computador, compatibilidade, servidor com RAID 1, energia e orçamento com preço, link e data de cada item |
| [`sistemas-operacionais/`](sistemas-operacionais/) | Sistemas Operacionais | Sistemas e versões, serviços, usuários e permissões, segurança, backup, licenças e diagrama de serviços |
| [`redes/`](redes/) | Redes de Computadores | Plantas dos 4 andares, topologia no Packet Tracer, VLANs, IPv4, Wi-Fi, portas, orçamento e sequência de implantação |
| [`iot/`](iot/) | Internet das Coisas | Circuito, código e os 3 testes no Tinkercad |
| [`evidencias/`](evidencias/) | Integração | Conferência das quantidades entre as disciplinas e custos de gasto único e recorrente |
| [`referencias/`](referencias/) | Fontes | Fontes consultadas, com link e data de acesso |

## Decisões principais

- **Prédio único de 4 andares**, em vez de matriz e filiais, porque cada departamento ocupa um andar e a rede fica em um só local.
- **A mesma placa-mãe em todos os desktops**, para simplificar reposição de peças e instalação do sistema.
- **Servidor com 2 discos de 8 TB em RAID 1**, porque a controladora que acompanha o servidor Dell (PERC H355) não faz RAID 5 e o espelho já entrega os 8 TB necessários. Mais um NAS separado para backup.
- **Monitor de temperatura na sala de servidores**: se o servidor superaquece em época de prazo fiscal, o escritório inteiro para.

## Topologia de rede

Desenhada no Packet Tracer: [`redes/topologia-packet-tracer.png`](redes/topologia-packet-tracer.png) (arquivo editável em [`redes/topologia.pkt`](redes/topologia.pkt)).

## Internet das Coisas (Tinkercad)

- **Link público do circuito:** [circuito-projeto](https://www.tinkercad.com/things/5v30qaIHiiZ-circuito-projeto)
- Código, circuito e testes em [`iot/`](iot/).

## Como consultar

1. Leia [`empresa/descricao-da-empresa.md`](empresa/descricao-da-empresa.md).
2. Veja o [`organograma`](empresa/organograma.png) e confira os números na [`tabela-mestra.xlsx`](empresa/tabela-mestra.xlsx) e em [`empresa/numeros-oficiais.md`](empresa/numeros-oficiais.md).
3. Abra a pasta de cada disciplina; cada uma tem um README listando os arquivos.
4. Os arquivos editáveis (`.xlsx`, `.drawio`, `.pkt`) ficam junto das versões exportadas (`.png`).

Ferramentas: Excel, Draw.io, Packet Tracer, Tinkercad e GitHub Desktop.

Última atualização: 04/12/2026

Privacidade: este repositório não tem nomes, RAs, e-mails, Word ou PDF identificado.
