#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// LCD setup (address 0x27, 16 columns, 2 rows)
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Ultrasonic pins
int trigPins[3] = {2, 4, 6};
int echoPins[3] = {3, 5, 7};

// Buzzer
int buzzer = 8;

// Distance variables
long duration;
int distance;
int threshold = 10;  // cm

// Slot status
int slotStatus[3]; // 0 = empty, 1 = occupied

// Function to measure distance
int getDistance(int trigPin, int echoPin) {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  int dist = duration * 0.034 / 2;

  return dist;
}

void setup() {
  Serial.begin(9600);

  // Initialize pins
  for (int i = 0; i < 3; i++) {
    pinMode(trigPins[i], OUTPUT);
    pinMode(echoPins[i], INPUT);
  }

  pinMode(buzzer, OUTPUT);

  // Initialize LCD
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("SMART PARKING");
  delay(2000);
  lcd.clear();
}

void loop() {

  int availableSlots = 0;

  // Check each slot
  for (int i = 0; i < 3; i++) {
    distance = getDistance(trigPins[i], echoPins[i]);

    Serial.print("Slot ");
    Serial.print(i + 1);
    Serial.print(" Distance: ");
    Serial.println(distance);

    if (distance < threshold) {
      slotStatus[i] = 1;  // Occupied
    } else {
      slotStatus[i] = 0;  // Empty
      availableSlots++;
    }
  }

  // LCD Display
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Slots Free: ");
  lcd.print(availableSlots);

  lcd.setCursor(0, 1);

  for (int i = 0; i < 3; i++) {
    if (slotStatus[i] == 1) {
      lcd.print("S");
      lcd.print(i + 1);
      lcd.print(":X ");
    } else {
      lcd.print("S");
      lcd.print(i + 1);
      lcd.print(":O ");
    }
  }

  // Buzzer alert if full
  if (availableSlots == 0) {
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
  }

  delay(1000);
}
