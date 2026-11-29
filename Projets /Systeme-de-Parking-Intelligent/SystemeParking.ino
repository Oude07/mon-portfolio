#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

Servo barriereEntrer ;
Servo barriereSortie ;

LiquidCrystal_I2C lcd (0x27,16,2);

int const TrigPin = 4;
int const echoPin = 5;

float distanceActuelle = 0;
float distanceprecedente = 100;

int const boutonEntrer = 2 ;
int const boutonSortie = 3 ; 

int const LedR = 8 ;
int const LedV = 10 ;

int const ServoEntrer = 6;
int const ServoSortie = 9;

int placeParking = 10;
int placeDispo = 10; 

bool etatBoutonEntrer = HIGH ;
bool ancienEtatEntrer = HIGH ;

bool etatBoutonSortie = HIGH;
bool ancienEtatSortie = HIGH ; 



float mesureDistance (){
  
  digitalWrite(TrigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(TrigPin,HIGH);
  delayMicroseconds(5);
  digitalWrite(TrigPin,LOW);

  
  long duree = pulseIn(echoPin,HIGH,30000);

  if(duree == 0){
    return -1;
  }
  return duree * 0.0343/2;

}


void setup()
{
  lcd.init();
  lcd.backlight();
  
  pinMode(TrigPin,OUTPUT);
  pinMode(echoPin,INPUT);

  
  pinMode(boutonSortie, INPUT_PULLUP);
  
  pinMode(LedR , OUTPUT );
  pinMode(LedV , OUTPUT );
   
  barriereEntrer.attach(ServoEntrer);
  barriereEntrer.write(0);

  barriereSortie.attach(ServoSortie);
  barriereSortie.write(0);
  // serial.begin(9600);
  gestionLed ();
  affichageParking();
  
}
void gestionEntrer(){
 
 distanceActuelle = mesureDistance();
 
if(distanceActuelle > 0){

    if (distanceprecedente > 10 && distanceActuelle < 10){
  
     if(placeDispo > 0){
     
      placeDispo -- ; 
      gestionLed ();
      affichageParking();
      barriereEntrer.write(90);
      delay(5000);
      barriereEntrer.write(0);
      
    
    }
    else {

      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("PARKING COMPLET");
      lcd.setCursor(0,1);
      lcd.print("ENTREE REFUSEE");
    }
  }
  distanceprecedente = distanceActuelle ;
 }
 delay(100);
} 

void gestionLed (){
  if(placeDispo > 0){
    digitalWrite( LedV,HIGH);
    digitalWrite( LedR,LOW);
  }
  else {
  digitalWrite( LedV,LOW);
  digitalWrite( LedR,HIGH);
  }

}
  

void gestionSortie (){
 
 etatBoutonSortie = digitalRead(boutonSortie) ;
  
  if (etatBoutonSortie== LOW && ancienEtatSortie==HIGH){
    
    if (placeDispo < placeParking ){
     
      placeDispo++;
      gestionLed ();
      affichageParking();
      barriereSortie.write(90);
      delay(5000);
      barriereSortie.write(0);
      
    }
     else {

      lcd.clear();
      lcd.setCursor(0, 0);
      lcd.print("PARKING DEJA");
      lcd.setCursor(0, 1);
      lcd.print("VIDE !");

    }

  
  }
  ancienEtatSortie = etatBoutonSortie;
}
  
void affichageParking() {
  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("Pla.dispo: ");
  lcd.print(placeDispo);

  lcd.print("/");
  lcd.print(placeParking);

  lcd.setCursor(0,1);

  if (placeDispo == 0) {
    
    lcd.print("PARKING COMPLET !");
  }

   else {
    
    lcd.print("PLACES DISPONIBLES");
  }

}
void loop()
{
  gestionEntrer();
  gestionSortie ();
}
