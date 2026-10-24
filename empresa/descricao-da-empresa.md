# Descrição da empresa: Santos Contabilidade

> Proposta inicial: ajustar e confirmar.

- **Nome (fictício):** Santos Contabilidade
- **Ramo:** serviços contábeis, fiscais e de departamento pessoal para pequenas e médias empresas
- **Serviços:** escrituração contábil e fiscal, apuração de impostos, folha de pagamento, abertura e alteração de empresas, consultoria financeira
- **Horário de funcionamento:** segunda a sexta, 8h às 18h
- **Cenário escolhido:** B, prédio único com quatro andares
- **Funcionários:** 60
- **Como a tecnologia participa da operação:** o sistema contábil/fiscal concentra a escrituração e a apuração de todos os clientes. A folha de pagamento, as obrigações acessórias e o envio de declarações dependem de sistemas web e de certificado digital. Os documentos dos clientes são digitalizados e guardados em servidor de arquivos. Servidores em sala própria no 4º andar sustentam esses serviços, e uma parada em período de fechamento ou de prazo fiscal causaria atraso e multas aos clientes.

## Andares e setores

| Andar | Setor | Atividades |
|---|---|---|
| 1º | Recepção, Atendimento ao cliente, Protocolo e digitalização | Recebimento de clientes e documentos, digitalização e arquivamento digital |
| 2º | Contábil, Fiscal | Escrituração, balancetes, apuração de impostos, obrigações acessórias |
| 3º | Departamento Pessoal, Legalização/Societário, Consultoria financeira | Folha, admissões, abertura de empresas, análises financeiras |
| 4º | TI e sala de servidores; Diretoria; Administrativo/Financeiro/RH | Infraestrutura, segurança, servidores, monitor de temperatura (IoT), gestão |

## Necessidades tecnológicas iniciais

- Estações por perfil (administrativo/atendimento, contábil-fiscal, especializado de TI)
- Servidores de autenticação, arquivos (documentos de clientes), banco de dados do sistema contábil e backup
- Scanners de documentos e leitores de certificado digital
- Rede cabeada e Wi-Fi, com segmentação por VLAN (inclui visitantes e clientes no 1º andar)
- Impressão por andar
- Proteção de dados dos clientes (LGPD), backup e continuidade
- Monitoramento de temperatura da sala de servidores (IoT)
