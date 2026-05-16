#include<stdio.h>

void setup() {
	pinMode(27,INPUT);//ir1
	pinMode(13,INPUT);//ir2
	pinMode(14,OUTPUT);//bazer1
	pinMode(12,OUTPUT);//led1
	pinMode(2,OUTPUT);//led2
	pinMode(15,OUTPUT);//led3
	
}

void loop() {
  int irf = digitalRead(27);
  int irs = digitalRead(13);
  
  if(irf==LOW){
    digitalWrite(14,HIGH);
    digitalWrite(12,HIGH);
    printf("nigga1");
    
    
  }
  if(irs==LOW){
    digitalWrite(2,HIGH);
    digitalWrite(15,HIGH);
    printf("nigga2");
  }
  if(irf==HIGH && irs==HIGH){
    digitalWrite(14,LOW);
    digitalWrite(12,LOW);
    digitalWrite(2,LOW);
    digitalWrite(15,LOW);
  }
  
}	