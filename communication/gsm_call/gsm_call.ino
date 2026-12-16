void setup() {
 Serial.begin(9600);
 Serial.println("AT");
 delay(500);
 Serial.println("ATD +91XXXXXXXXXX;");
delay(1000);
}

void loop() 
{
  }
