# Tabela de testes

Procedimento: iniciar a simulação no Tinkercad, clicar no TMP36, ajustar a temperatura e capturar o circuito junto com o Monitor Serial.

| Teste | Temperatura aplicada | Resultado esperado | Resultado obtido | Aprovado/Reprovado | Captura |
|---|---|---|---|---|---|
| Normal | 24 °C | Somente LED verde aceso | Somente o LED verde aceso. Monitor Serial: 23.7 C, estado NORMAL | Aprovado | ![Teste normal](../capturas/teste-normal-24c.png) |
| Atenção | 29 °C | Somente LED amarelo aceso | Somente o LED amarelo aceso. Monitor Serial: 30.1 C, estado ATENCAO | Aprovado | ![Teste atenção](../capturas/teste-atencao-29c.png) |
| Crítico | 35 °C | Somente LED vermelho aceso | Somente o LED vermelho aceso. Monitor Serial: 35.9 C, estado CRITICO | Aprovado | ![Teste crítico](../capturas/teste-critico-35c.png) |

## Observação

A temperatura lida pelo Arduino difere do valor ajustado no sensor em até cerca de 1 °C, para mais ou para menos (24 °C ajustados apareceram como 23.7 C, 29 °C como 30.1 C e 35 °C como 35.9 C). Essa diferença não mudou a faixa em nenhum dos três testes.
