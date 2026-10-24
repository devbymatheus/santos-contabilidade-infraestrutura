// Monitor de temperatura da sala de servidores (IOT-TEMP-01)
// Lê o sensor TMP36, converte para graus Celsius e acende um único LED:
//   verde    -> normal   (abaixo de 28 °C)
//   amarelo  -> atenção  (de 28 °C até menos de 32 °C)
//   vermelho -> crítico  (a partir de 32 °C)
// A temperatura também é enviada ao Monitor Serial.

// ---------- Pinos ----------
const int PINO_SENSOR   = A0;  // saída do TMP36
const int LED_VERDE     = 8;
const int LED_AMARELO   = 9;
const int LED_VERMELHO  = 10;

// ---------- Limites didáticos (°C) ----------
const float LIMITE_ATENCAO = 28.0;
const float LIMITE_CRITICO = 32.0;

void setup() {
  Serial.begin(9600);
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARELO, OUTPUT);
  pinMode(LED_VERMELHO, OUTPUT);
}

// Converte a leitura analógica (0 a 1023) em graus Celsius.
// 1) leitura -> tensão: o Arduino usa referência de 5 V e 1024 níveis.
// 2) tensão -> °C: o TMP36 entrega 0,5 V a 0 °C e 10 mV por grau,
//    portanto °C = (tensão - 0,5) * 100.
float lerTemperaturaCelsius() {
  int leitura = analogRead(PINO_SENSOR);
  float tensao = leitura * 5.0 / 1024.0;
  return (tensao - 0.5) * 100.0;
}

// Garante que somente o LED indicado fique aceso.
void acenderSomente(int ledAceso) {
  digitalWrite(LED_VERDE,    ledAceso == LED_VERDE    ? HIGH : LOW);
  digitalWrite(LED_AMARELO,  ledAceso == LED_AMARELO  ? HIGH : LOW);
  digitalWrite(LED_VERMELHO, ledAceso == LED_VERMELHO ? HIGH : LOW);
}

void loop() {
  float temperatura = lerTemperaturaCelsius();
  const char* estado;

  if (temperatura < LIMITE_ATENCAO) {
    acenderSomente(LED_VERDE);
    estado = "NORMAL";
  } else if (temperatura < LIMITE_CRITICO) {
    acenderSomente(LED_AMARELO);
    estado = "ATENCAO";
  } else {
    acenderSomente(LED_VERMELHO);
    estado = "CRITICO";
  }

  Serial.print("Temperatura: ");
  Serial.print(temperatura, 1);
  Serial.print(" C | Estado: ");
  Serial.println(estado);

  delay(500);  // nova leitura a cada meio segundo
}
