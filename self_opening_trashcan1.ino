#include <Servo.h>
#include <LiquidCrystal_I2C.h>

Servo servo;
LiquidCrystal_I2C lcd(0x27,16,2);

void setup()
{
  pinMode(6,INPUT);
  pinMode(7,OUTPUT);
  digitalWrite(7,LOW);
  servo.attach(5);
  servo.write(0);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("	SIMULASI	");
  lcd.setCursor(0,1);
  lcd.print("	SMART TRASH BIN	");
  delay(2000);
  lcd.clear();
}

void loop()
{
  digitalWrite(7,HIGH);
  delayMicroseconds(10);
  digitalWrite(7,LOW);
  int durasi = pulseIn(6,HIGH);
  float jarak = durasi * 0.034/2;
  if(jarak<20) {
    servo.write(90);
    lcd.setCursor(0,0);
    lcd.print("		TERBUKA		");
    lcd.setCursor(0,1);
    lcd.print("		LID OPEN	");
    delay(3000);
    servo.write(0);
  }
  else {
    servo.write(0);
    lcd.setCursor(0,0);
    lcd.print("		TERTUTUP	");
    lcd.setCursor(0,1);
    lcd.print("		LID CLOSED	");
  }
  delay(5);
}