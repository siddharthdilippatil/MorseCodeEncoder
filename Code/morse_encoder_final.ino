#include <LiquidCrystal.h>
// define lcd interfacing
const int RS= 8;
const int EN= 9;
const int D4=10;
const int D5= 11;
const int D6= 12;
const int D7= 13;
//define buzzer and led
const int buzzer = 15;
const int led = 2;

LiquidCrystal lcd(RS, EN, D4, D5, D6, D7);

void setup() {
// set pin modes I/P or O/P
  pinMode(led, OUTPUT);
  pinMode(buzzer, OUTPUT);
// set to low initially  
  digitalWrite(led, LOW);
  digitalWrite(buzzer, LOW);
// start lcd
  lcd.begin(16, 2); 
  lcd.clear();
  lcd.cursor();
  lcd.blink();
// start serial monitor
  Serial.begin(9600);
  Serial.println("Enter your message(15 chars)");
}
// input string storage and traversing
String msg = "";
int len = 0;
char ch;
// unit delay and lcd cursor moving
int dt = 1000;
int j=0;
// Dot function one unit ON one unit OFF
void dot(){
// lcd cursor movement for filled or unfilled row
  if (j>=15){
    //For 8 Bit Mode
    //j=15;
    //lcd.setCursor(j, 1);
    //lcd.print(".");
    //lcd.scrollDisplayLeft();
    
    //For 4 Bit Mode
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(msg);
    j=0;
    lcd.setCursor(j, 1);
    lcd.print(".");
     
  }
  else {
    lcd.setCursor(j, 1);
    lcd.print(".");
    j++;
  }
// serial monitor dsp  
  Serial.print(".");
// led and buzzer ON-OFF  
  digitalWrite(led, HIGH);
  digitalWrite(buzzer, HIGH);
  delay(dt);              

  digitalWrite(led, LOW);
  digitalWrite(buzzer, LOW);
  delay(dt);    
}
// Dash function three unit ON one unit OFF
void dash(){
// lcd cursor movement for filled or unfilled row
  if (j>=15){
    //For 8 Bit Mode
    //j=15;
    //lcd.setCursor(j, 1);
    //lcd.print("-");
    //lcd.scrollDisplayLeft(); 
    
    //For 4 Bit Mode
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print(msg);
    j=0;
    lcd.setCursor(j, 1);
    lcd.print("-");
  }
  else {
    lcd.setCursor(j, 1);
    lcd.print("-");
    j++;
  }
// serial monitor dsp 
  Serial.print("-");
// led and buzzer ON-OFF  
  digitalWrite(led, HIGH); 
  digitalWrite(buzzer, HIGH);  
  delay(dt*3); 
              
  digitalWrite(led, LOW);
  digitalWrite(buzzer, LOW);
  delay(dt);       
}
// Functions of Morse code for A-Z and 0-9
void alphaA(){
  dot();  
  dash();  
}

void alphaB(){
  dash();  
  dot();  
  dot();  
  dot();  
}

void alphaC(){
  dash();  
  dot();  
  dash(); 
  dot();  
}

void alphaD(){
  dash();  
  dot();  
  dot();  
}

void alphaE(){
  dot();  
}

void alphaF(){
  dot();  
  dot();  
  dash();  
  dot();  
}

void alphaG(){
  dash();  
  dash();  
  dot();  
}

void alphaH(){
  dot(); 
  dot();  
  dot();  
  dot();  
}

void alphaI(){
  dot(); 
  dot(); 
}

void alphaJ(){
  dot();  
  dash();  
  dash(); 
  dash();  
}

void alphaK(){
  dash();  
  dot();  
  dash(); 
}

void alphaL(){
  dot();  
  dash(); 
  dot(); 
  dot();  
}

void alphaM(){
  dash();  
  dash();  
}

void alphaN(){
  dash();  
  dot();  
}

void alphaO(){
  dash(); 
  dash(); 
  dash(); 
}

void alphaP(){
  dot(); 
  dash(); 
  dash(); 
  dot();
}

void alphaQ(){
  dash(); 
  dash();  
  dot();  
  dash(); 
}

void alphaR(){
  dot(); 
  dash(); 
  dot(); 
}

void alphaS(){
  dot();  
  dot();  
  dot();  
}

void alphaT(){
  dash();  
}

void alphaU(){
  dot();  
  dot();  
  dash();  
}

void alphaV(){
  dot();  
  dot(); 
  dot();  
  dash();  
}

void alphaW(){
  dot();  
  dash();  
  dash();  
}

void alphaX(){
  dash(); 
  dot(); 
  dot(); 
  dash(); 
}

void alphaY(){
  dash();  
  dot();  
  dash(); 
  dash();  
}

void alphaZ(){
  dash(); 
  dash(); 
  dot();  
  dot();  
}

void one(){
  dot();  
  dash();  
  dash(); 
  dash();
  dash();  
}

void two(){
  dot();  
  dot();  
  dash();  
  dash();  
  dash(); 
}

void three(){
  dot();  
  dot();  
  dot();  
  dash();  
  dash();  
}

void four(){
  dot();  
  dot();  
  dot();  
  dot(); 
  dash();  
}

void five(){
  dot();  
  dot(); 
  dot(); 
  dot(); 
  dot(); 
}

void six(){
  dash();  
  dot(); 
  dot(); 
  dot(); 
  dot();  
}

void seven(){
  dash();  
  dash();  
  dot();  
  dot();  
  dot(); 
}

void eight(){
  dash(); 
  dash();  
  dash();  
  dot();  
  dot();  
}

void nine(){
  dash();  
  dash();  
  dash();  
  dash(); 
  dot();
}

void zero(){
  dash();  
  dash(); 
  dash(); 
  dash(); 
  dash();  
}
// Function to convert each char into morse
void morseconversion() {
  if (ch == 'A' || ch == 'a') {
    alphaA();
    Serial.print(" ");
  }
  else if (ch == 'B' || ch == 'b')
  {
    alphaB();
    Serial.print(" ");
  }
  else if (ch == 'C' || ch == 'c')
  {
    alphaC();
    Serial.print(" ");
  }
  else if (ch == 'D' || ch == 'd')
  {
    alphaD();
    Serial.print(" ");
  }
  else if (ch == 'E' || ch == 'e')
  {
    alphaE();
    Serial.print(" ");
  }
  else if (ch == 'F' || ch == 'f')
  {
    alphaF();
    Serial.print(" ");
  }
  else if (ch == 'G' || ch == 'g')
  {
    alphaG();
    Serial.print(" ");
  }
  else if (ch == 'H' || ch == 'h')
  {
    alphaH();
    Serial.print(" ");
  }
  else if (ch == 'I' || ch == 'i')
  {
    alphaI();
    Serial.print(" ");
  }
  else if (ch == 'J' || ch == 'j')
  {
    alphaJ();
    Serial.print(" ");
  }
  else if (ch == 'K' || ch == 'k')
  {
    alphaK();
    Serial.print(" ");
  }
  else if (ch == 'L' || ch == 'l')
  {
    alphaL();
    Serial.print(" ");
  }
  else if (ch == 'M' || ch == 'm')
  {
    alphaM();
    Serial.print(" ");
  }
  else if (ch == 'N' || ch == 'n')
  {
    alphaN();
    Serial.print(" ");
  }
  else if (ch == 'O' || ch == 'o')
  {
    alphaO();
    Serial.print(" ");
  }
  else if (ch == 'P' || ch == 'p')
  {
    alphaP();
    Serial.print(" ");
  }
  else if (ch == 'Q' || ch == 'q')
  {
    alphaQ();
    Serial.print(" ");
  }
  else if (ch == 'R' || ch == 'r')
  {
    alphaR();
    Serial.print(" ");
  }
  else if (ch == 'S' || ch == 's')
  {
    alphaS();
    Serial.print(" ");
  }
  else if (ch == 'T' || ch == 't')
  {
    alphaT();
    Serial.print(" ");
  }
  else if (ch == 'U' || ch == 'u')
  {
    alphaU();
    Serial.print(" ");
  }
  else if (ch == 'V' || ch == 'v')
  {
    alphaV();
    Serial.print(" ");
  }
  else if (ch == 'W' || ch == 'w')
  {
    alphaW();
    Serial.print(" ");
  }
  else if (ch == 'X' || ch == 'x')
  {
    alphaX();
    Serial.print(" ");
  }
  else if (ch == 'Y' || ch == 'y')
  {
    alphaY();
    Serial.print(" ");
  }
  else if (ch == 'Z' || ch == 'z')
  {
    alphaZ();
    Serial.print(" ");
  }
  else if (ch == '0')
  {
    zero();
    Serial.print(" ");
  }
  else if (ch == '1')
  {
    one();
    Serial.print(" ");
  }
  else if (ch == '2')
  {
    two();
    Serial.print(" ");
  }
  else if (ch == '3')
  {
    three();
    Serial.print(" ");
  }
  else if (ch == '4')
  {
    four();
    Serial.print(" ");
  }
  else if (ch == '5')
  {
    five();
    Serial.print(" ");
  }
  else if (ch == '6')
  {
    six();
    Serial.print(" ");
  }
  else if (ch == '7')
  {
    seven();
    Serial.print(" ");
  }
  else if (ch == '8')
  {
    eight();
    Serial.print(" ");
  }
  else if (ch == '9')
  {
    nine();
    Serial.print(" ");
  }

  else if (ch == ' ') {
    delay(dt*7);
    Serial.print(" / ");
    lcd.print("|");
  }
  else if (ch == '\n') {
    Serial.println("new line");
    lcd.print("nl");
  }
  else {
    Serial.println("Unknown Character!");
    lcd.print("error uc");
  }
}
// Function to traverse string reading and converting each char into morse code
void TraverseString() {
  len = msg.length();
  for (int i = 0; i < len; i++) {
    ch = msg.charAt(i);
    morseconversion();
  }
}
// Loop reads serial monitor I/P and sends O/P to serial monitor and lcd
void loop() {
  while (Serial.available()){
    lcd.clear();
    msg = Serial.readString();
    Serial.println(msg + " in morse code is...");
    lcd.setCursor(0, 0);
    lcd.print(msg);
    TraverseString();
    Serial.println();
  } 
  delay(10000);
}
