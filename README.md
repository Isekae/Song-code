
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

#define C2 65
#define G2 98
#define C3 131
#define D3 147
#define E3 165
#define F2 87
#define F3 175
#define G3 196
#define A3 220
#define C4 262

LiquidCrystal_I2C lcd(0x27,20,2);
 
const int BUZZER_PIN = 8; 
int quarterNote = 411; 


void setup()                      

{

  lcd.init(); 
  lcd.clear();
  lcd.backlight();
  
  lcd.setCursor(0,0);
  lcd.print("Press 1 for song 1");
  lcd.setCursor(0,1);
  lcd.print("Press 2 for song 2");

}

void playNote(int note, int time)
{

 tone(BUZZER_PIN, note, time);
 delay(time);
 noTone (BUZZER_PIN);
 delay(20);

}

void playSong1()
{
 
 playNote(C3, quarterNote *1.3);
 
 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(D3, quarterNote *1.3);
 
 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(E3, quarterNote *1.3);
 
 playNote(G3, quarterNote);
 playNote(G3, quarterNote *1.3);
 
 playNote(E3, quarterNote);
 playNote(A3, quarterNote);
 playNote(F2, quarterNote *1.3);
 
 playNote(G3, quarterNote);
 playNote(G3, quarterNote);
 playNote(G2, quarterNote *1.3);
 
 playNote(F3, quarterNote);
 playNote(G3, quarterNote);
 playNote(C3, quarterNote *2.6);
 
//
 playNote(C3, quarterNote *1.3);

 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(D3, quarterNote *1.3);

 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(E3, quarterNote *1.3);

 playNote(G3, quarterNote);
 playNote(G3, quarterNote *1.3);
 
 playNote(C3, quarterNote);
 playNote(C3, quarterNote);
 playNote(F2, quarterNote *1.3);

 playNote(E3, quarterNote);
 playNote(D3, quarterNote);
 playNote(G2, quarterNote *1.3);
 
 playNote(C3, quarterNote);
 playNote(C3, quarterNote);
 playNote(C2, quarterNote *2.6);

 //

 playNote(C3, quarterNote *1.3);
  
 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(D3, quarterNote *1.3);
 
 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(E3, quarterNote *1.3);
 
 playNote(G3, quarterNote);
 playNote(G3, quarterNote *1.3);
 
 playNote(E3, quarterNote);
 playNote(A3, quarterNote);
 playNote(F2, quarterNote *1.3);
 
 playNote(G3, quarterNote);
 playNote(G3, quarterNote);
 playNote(G2, quarterNote *1.3);
 
 playNote(F3, quarterNote);
 playNote(G3, quarterNote);
 playNote(C3, quarterNote *2.6);

 // 
 
 playNote(C3, quarterNote *1.3);

 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(D3, quarterNote *1.3);

 playNote(C4, quarterNote);
 playNote(C4, quarterNote);
 playNote(E3, quarterNote *1.3);

 playNote(G3, quarterNote);
 playNote(G3, quarterNote *1.3);
 
 playNote(C3, quarterNote);
 playNote(C3, quarterNote);
 playNote(F2, quarterNote *1.3);

 playNote(E3, quarterNote);
 playNote(D3, quarterNote);
 playNote(G2, quarterNote *1.3);
 
 playNote(C3, quarterNote);
 playNote(C3, quarterNote);
 playNote(C2, quarterNote *2.6);

}

void loop() {

}

