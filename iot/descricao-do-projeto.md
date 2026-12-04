# IoT: monitor de temperatura da sala de servidores

## Justificativa

Servidores produzem calor e precisam de temperatura controlada. Na Santos Contabilidade, os servidores do sistema contábil e de arquivos ficam em uma sala técnica no 4º andar e guardam os documentos e a escrituração de todos os clientes. Um superaquecimento poderia causar desligamento, perda de desempenho ou dano aos equipamentos justamente em períodos de fechamento e de prazos fiscais. O protótipo representa um aviso visual para a equipe de TI perceber aquecimento anormal a tempo de agir. O dispositivo corresponde ao `IOT-TEMP-01` das plantas de rede.

## Componentes, quantidades, pinos e funções

| Componente | Qtd. | Pino/ligação | Função |
|---|---|---|---|
| Arduino Uno R3 | 1 | — | Lê o sensor e controla os LEDs |
| Protoboard pequena | 1 | 5V e GND nos trilhos | Organiza as conexões sem solda |
| Sensor TMP36 | 1 | esquerda: 5V; centro: A0; direita: GND | Mede a temperatura |
| LED verde | 1 | ânodo no D8; cátodo ao GND via resistor | Indica normal |
| LED amarelo | 1 | ânodo no D9; cátodo ao GND via resistor | Indica atenção |
| LED vermelho | 1 | ânodo no D10; cátodo ao GND via resistor | Indica crítico |
| Resistor 220 Ω | 3 | um em série com cada LED | Limita a corrente |
| Fios jumper | vários | — | Ligações |

## Funcionamento

| Estado | Temperatura | LED aceso |
|---|---|---|
| Normal | abaixo de 28 °C | somente verde |
| Atenção | de 28 °C até menos de 32 °C | somente amarelo |
| Crítico | a partir de 32 °C | somente vermelho |

Os limites são didáticos e não representam uma norma técnica universal.

## Lógica do código (`codigo.ino`)

1. A cada 500 ms o programa lê o pino A0 (valor de 0 a 1023).
2. Converte a leitura em tensão: `tensão = leitura × 5,0 / 1024`.
3. Converte a tensão em graus: o TMP36 entrega 0,5 V a 0 °C e 10 mV por °C, então `°C = (tensão − 0,5) × 100`.
4. Compara a temperatura com os dois limites (28 e 32 °C) e chama a função que acende somente o LED da faixa correspondente.
5. Envia a temperatura e o estado ao Monitor Serial a 9600 baud.

## Testes

Ver `testes/tabela-de-testes.md` e as capturas em `capturas/`.

## Conclusão

O protótipo funcionou: nos três testes (normal, atenção e crítico) acendeu somente o LED da faixa correspondente e o Monitor Serial mostrou a temperatura lida, e os três foram aprovados.

A leitura ficou até cerca de 1 °C diferente do valor ajustado no sensor (23,7 °C para 24 °C ajustados e 30,1 °C para 29 °C). Isso não alterou o resultado dos testes, mas indica que, perto dos limites de 28 °C e 32 °C, a mudança de faixa pode acontecer um pouco antes ou depois do esperado. Em uso real seria necessário calibrar o sensor.

Para a Santos Contabilidade, o benefício é dar à equipe de TI um aviso visual imediato de aquecimento na sala de servidores, permitindo agir antes de desligamentos ou perda de dados em períodos de fechamento e de prazos fiscais. Como evolução, o aviso poderia ser enviado por e-mail ou mensagem, o que ficou fora do escopo desta atividade.
