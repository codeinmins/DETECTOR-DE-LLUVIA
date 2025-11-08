#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Dirección del LCD (0x27 o 0x3F, depende del módulo)
LiquidCrystal_I2C lcd(0x27, 16, 2);

int rainPin = A0;       // Pin analógico del sensor de lluvia
int buzzer = 8;         // Pin del buzzer
int rainValue = 0;      // Variable para lectura
int threshold = 500;    // Umbral de lluvia (ajustable)

void setup() {
  pinMode(rainPin, INPUT);
  pinMode(buzzer, OUTPUT);

  lcd.init();           // Inicializa la pantalla
  lcd.backlight();      // Enciende luz de fondo
  lcd.setCursor(0, 0);
  lcd.print("Detector lluvia ");
  delay(1500);

  Serial.begin(9600);
}

void loop() {
  rainValue = analogRead(rainPin);
  Serial.println(rainValue);
  lcd.print(rainValue);

  if (rainValue < threshold) {
    digitalWrite(buzzer, HIGH);
    lcd.setCursor(0, 1);
    lcd.print("¡Lluvia detectada!");
  } else {
    digitalWrite(buzzer, LOW);
    lcd.setCursor(0, 1);
    lcd.print("Todo seco       ");
  }

  delay(500);
}