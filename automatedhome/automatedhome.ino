#include <SoftwareSerial.h>
SoftwareSerial mySerial(7,6); // {tx,rx}
void setup()
{
  Serial.begin(9600);
  mySerial.begin(9600);
  pinMode(8,OUTPUT);      
  pinMode(9,OUTPUT);      
  pinMode(10,OUTPUT);     
  pinMode(11,OUTPUT);     

  digitalWrite(8,HIGH);
  digitalWrite(9,HIGH);
  digitalWrite(10,HIGH);
  digitalWrite(11,HIGH);
}
void loop ()
{
  if (mySerial.available () >0)
  {
    char data = mySerial.read();
    Serial.println(data);

    if ( data == 'A')
    {
      digitalWrite(8,LOW);
    }

        if ( data == 'B')
    {
      digitalWrite(8,HIGH);
    }

    
    if ( data == 'C')
    {
      digitalWrite(9,LOW);
    }

        if ( data == 'D')
    {
      digitalWrite(9,HIGH);
    }

    
    if ( data == 'E')
    {
      digitalWrite(10,LOW);
    }

        if ( data == 'F')
    {
      digitalWrite(10,HIGH);
    }

         if ( data == 'G')
    {
      digitalWrite(11,LOW);
    }

        if ( data == 'H')
    {
      digitalWrite(11,HIGH);
    }
}
}
