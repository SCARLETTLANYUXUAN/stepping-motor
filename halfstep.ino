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

// （A+B>B+C>C+D>D+A）
void stepMicro(int t) {
  
  
  allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, HIGH); digitalWrite(IN3, LOW);  digitalWrite(IN4, LOW);  delay(t); // A+B
  

  
  allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH); digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);  delay(t); // B+C
  
  
  
  allOff(); digitalWrite(IN1, LOW);  digitalWrite(IN2, LOW);  digitalWrite(IN3, HIGH); digitalWrite(IN4, HIGH); delay(t); // C+D
  
  
  
  allOff(); digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH); delay(t); // D+A
  
}
