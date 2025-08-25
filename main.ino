/* Base code
#include <SoftwareSerial.h>

int x = 0;

SoftwareSerial mySerialBT(9,8);

void setup() {
  Serial.begin(9600);
  mySerialBT.begin(9600);

}

void loop() {
    if (mySerialBT.available() != 0) {
      x = mySerialBT.read();
      Serial.println(x);
    }

}
*/


#include <SoftwareSerial.h>

int x = 0;

SoftwareSerial mbt(9,8);

void setup() {
  Serial.begin(9600);
  mbt.begin(9600);
  pinMode(10,OUTPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(13,OUTPUT);
  
}

void loop() {
    if(mbt.available() != 0){
      x = mbt.read();
      Serial.println(x);
      if(x == 49){
       digitalWrite(10,HIGH); 
       digitalWrite(11,LOW); 
       digitalWrite(12,LOW); 
       digitalWrite(13,HIGH); 
      }
      if(x == 50){
       digitalWrite(10,LOW); 
       digitalWrite(11,HIGH); 
       digitalWrite(12,HIGH); 
       digitalWrite(13,LOW); 
      }
      if(x == 52){
       digitalWrite(10,HIGH); 
       digitalWrite(11,LOW); 
       digitalWrite(12,HIGH); 
       digitalWrite(13,LOW); 
      }
      if(x == 51){
       digitalWrite(10,LOW); 
       digitalWrite(11,HIGH); 
       digitalWrite(12,LOW); 
       digitalWrite(13,HIGH );
      }
    }

}
