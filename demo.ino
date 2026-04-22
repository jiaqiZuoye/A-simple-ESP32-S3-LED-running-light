int pins[] = {4, 5, 6, 7, 15}, n = 5;

void setup()
{
  // put your setup code here, to run once:
  Serial.begin(115200);
  for(int i = 0;i < n;i++)
  {
    pinMode(pins[i], OUTPUT);
  }
}

void loop()
{
  // put your main code here, to run repeatedly:
  for(int i = 0;i < n;i++)
  {
    digitalWrite(pins[i], HIGH);
    delay(80);
    digitalWrite(pins[i], LOW);
  }
}
