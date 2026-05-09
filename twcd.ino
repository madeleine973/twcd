#define LDR A0
#define LASER 2

int refVoltage = 5;
int fixedResistor = 10000;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LDR, INPUT);
  pinMode(LASER, OUTPUT);
}


void loop() {
  // put your main code here, to run repeatedly:
  int rawData = analogRead(LDR);
  float OutputVoltage = (rawData / 1023.0)  * refVoltage;

  float LDRResistance = fixedResistor * ((refVoltage - OutputVoltage) / OutputVoltage);

  Serial.print("LDR Resistance: ");
  Serial.println(LDRResistance);

   digitalWrite (LASER, HIGH);
  delay (3000);
  
  digitalWrite(LASER, LOW);
  delay (3000);
}
