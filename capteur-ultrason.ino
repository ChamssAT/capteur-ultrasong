int TRIG = 8;
int ECHO = 9;
int buz = 4;
int Dis=15;


void setup() {
  
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO , INPUT);
  pinMode(buz , OUTPUT);
  Serial.begin(9600);

  

  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  long  temps = pulseIn(ECHO , HIGH);
  int temps2= temps/2;


  int distance= temps2 * 0.034; 


  if ( 
    distance1 > 0 && Dis < distance1 ){
      }

        
        tone(buz , 1000),
        else {

          noTone(buz)
        }



  }
 

}
