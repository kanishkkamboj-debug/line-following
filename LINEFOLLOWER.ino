#define in1 4
#define in2 3
#define in3 2
#define in4 12
#define enA 5
#define enB 10

 int motor1 = 80; // speed of motor 1
 int motor2 = 80; // speed of motor2
 int LeftmotorSpeed = 240;  // Left ,motor Speed
 int RightmotorSpeed = 240; // Right motor Speed

 void setup() {

  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  pinMode(in3,OUTPUT);
  pinMode(in4,OUTPUT);

    pinMode(enA,OUTPUT);
    pinMode(enB,OUTPUT);

      pinMode(A0, INPUT); //sensorl
      pinMode(A1, INPUT); //sensorr

}

void loop() {

  int Lsensor = digitalRead(A0);
  int Rsensor = digitalRead(A1);

if(Rsensor==0 && Lsensor==0) {
    forward();
}
    else if(Rsensor==1 && Lsensor==1) {
    Stop(); 
 }
  else if(Rsensor==0 && Lsensor==1) {
    right(); 
 }

  else if(Rsensor==1 && Lsensor==0) {
    left(); 
}


}

void Stop()
{
            digitalWrite(in1, LOW);
            digitalWrite(in2, LOW);
            digitalWrite(in3, LOW);
            digitalWrite(in4, LOW);
}


void right()
{
            digitalWrite(in1, LOW);
            digitalWrite(in2, HIGH);
            digitalWrite(in3, HIGH);
            digitalWrite(in4, LOW);

                analogWrite(enA, LeftmotorSpeed);
                analogWrite(enB, RightmotorSpeed);
}

void left()
{
            digitalWrite(in1, HIGH);
            digitalWrite(in2, LOW);
            digitalWrite(in3, LOW);
            digitalWrite(in4, HIGH);

                analogWrite(enA, LeftmotorSpeed);
                analogWrite(enB, RightmotorSpeed);
}
void forward()
{
            digitalWrite(in1, HIGH);
            digitalWrite(in2, LOW);
            digitalWrite(in3, HIGH);
            digitalWrite(in4, LOW);

                analogWrite(enA, motor1);
                analogWrite(enB, motor2);
}

void backward()
{
            digitalWrite(in1, LOW);
            digitalWrite(in2, HIGH);
            digitalWrite(in3, LOW);
            digitalWrite(in4, HIGH);

                analogWrite(enA, motor1);
                analogWrite(enB, motor2);
}
