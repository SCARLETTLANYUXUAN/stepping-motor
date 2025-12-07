int IN1 = 8;   // A
int IN2 = 9;   // B
int IN3 = 10;  // C
int IN4 = 11;  // D

void setup() {
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  int delayTime = 6;  // 

  stepMicro(delayTime);
  
}

void allOff() {//全斷電
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

// 1+2相（A>A+B>B>B+C>C>C+D>D>D+A）
void stepMicro(int t) {
  allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(t); // A
  for(int i = 5; i < t; i = i + 1){
    allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, HIGH); digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(i); // A+B
  }
  allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH); digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(t); // B
  for(int i = 5; i < t; i = i + 1){
    allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH); digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);  delay(i); // B+C
  }
  allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);  delay(t); // C
  for(int i = 5; i < t; i = i + 1){
    allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  digitalWrite(IN3, HIGH); digitalWrite(IN4, HIGH); delay(i); // C+D
  }
  allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH); delay(t); // D
  for(int i = 5; i < t; i = i + 1){
    allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH); delay(i); // D+A
  }
  allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(t); // A
  for(int i = 5; i < t; i = i + 1){
    allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, HIGH); digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(i); // A+B
  }
}
