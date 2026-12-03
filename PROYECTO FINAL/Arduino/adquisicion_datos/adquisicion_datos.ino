const int S0 = A5;
const int S1 = A1;
const int S2 = A2;
const int S3 = A3;


void setup() {
  Serial.begin(115200);

}

void loop() {
  // int s0 = 0
  // int s1 = 0
  // int s2 = 0
  // int s3 = 0
  // for (int i=0; i<11, i++){
  //   s0 += analogRead(S0)
  //   s1 += analogRead(S1)
  //   s2 += analogRead(S2)
  //   s3 += analogREad(S3)
  // }

  // Serial.print(micros());
  // Serial.print(',');
  Serial.print(analogRead(S0));
  Serial.print(',');
  Serial.print(analogRead(S1));
  Serial.print(',');
  Serial.print(analogRead(S2));
  Serial.print(',');
  Serial.println(analogRead(S3));

  delay(100);
}
