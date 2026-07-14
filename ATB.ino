#include <NewPing.h>
#include <Servo.h>
#include <SoftwareSerial.h>
#define TRIGGER_PIN1   6     // Arduino pin tied to trigger pin on the ultrasonic sensor.
#define ECHO_PIN1      7    // Arduino pin tied to echo pin on the ultrasonic sensor.
#define TRIGGER_PIN2   5   // Arduino pin tied to trigger pin on the ultrasonic sensor.
#define ECHO_PIN2      4  // Arduino pin tied to echo pin on the ultrasonic sensor.
#define MAX_DISTANCE 100 // Maximum distance we want to ping for (in centimeters). Maximum sensor distance is rated at 400-500cm.


Servo myservo;
SoftwareSerial BTSerial(16,11); //(rx,tx)
NewPing sonar1(TRIGGER_PIN1, ECHO_PIN1, MAX_DISTANCE);
NewPing sonar2(TRIGGER_PIN2, ECHO_PIN2, MAX_DISTANCE); // NewPing setup of pins and maximum distance.
//int info = 0; variable for the information comming from the bluetooth module
int jarak;
int jarakdlm;


void setup() {
  Serial.begin(9600); // Open serial monitor at 115200 baud to see ping results.
  BTSerial.begin(9600);
  myservo.attach(2);
  
}
void sensorluar() { //loop from the sensor code is renamed to the "sensorluar" void
    Serial.println("Buka pintu!!!!!");
    myservo.write(180);
    delay(2500);
  }

void loop() {
delay(1500);
myservo.write(0);
jarak = sonar1.ping_cm();
Serial.print("ini jarak:");
Serial.print(jarak);
Serial.println("cm");    
    if (jarak>0&&jarak<61){
    sensorluar();
    }
jarakdlm=sonar2.ping_cm();
  Serial.print(jarakdlm);
  Serial.println("cm");
    
    if(jarakdlm>0&&jarakdlm<6){
    bluetoothsensordlm();
    }
}


void bluetoothsensordlm() { //loop from the sensor code is renamed to the "bluetoothsensordlm" void
{
  BTSerial.println("Tong Sampah Sudah Penuh!") ;
  delay (1000);
}

}