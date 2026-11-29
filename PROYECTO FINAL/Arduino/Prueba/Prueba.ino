const int boton = 5;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(boton, INPUT_PULLUP);

}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i=0;i<10;i++){
    Serial.print(i);
    Serial.print(',');
    Serial.print(i);
    Serial.print(',');
    Serial.print(i);
    Serial.print(',');
    Serial.println(i);
    delay(500);
  }

  if (digitalRead(boton) == LOW){
    Serial.println(20000);
  }
  // Serial.print(300);
  // Serial.print(',');
  // Serial.print(120);
  // Serial.print(',');
  // Serial.println(200);
  // delay(500);
}
