const int boton = 7;
const int S0 = A0;
const int S1 = A1;
const int S2 = A2;
const int S3 = A3;


void setup() {
  Serial.begin(115200);
  pinMode(boton, INPUT_PULLUP);

}

void loop() {
  if (digitalRead(boton) == LOW){
    Serial.println(20000);
    while (digitalRead(boton) == LOW){
      delay(10);
    }

  Serial.print(analogRead(S0));
  Serail.print(',');
  Serial.print(analogRead(S1));
  Serail.print(',');
  Serial.print(analogRead(S2));
  Serail.print(',');
  Serial.println(analogRead(S3));

  delay(100);
}
