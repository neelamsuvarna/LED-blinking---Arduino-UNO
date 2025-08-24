int button=0;
void setup()
{
  pinMode(1, INPUT);
  Serial.begin(9600);
 int i;
 for (i=2;i<=13;i++){
  pinMode(i, OUTPUT);
  
}
}

void loop()
{ 
  button=digitalRead(1);
  if (button==1){
    Serial.println("The Button is ON");
  int j,k;
 for(j=2;j<=13;j=j+1){
  digitalWrite(j, HIGH);
   delay(300);}
   for(k=13;k>=2;k--){
     digitalWrite(k,LOW);
     delay(300);
   }
   }
  else {
    Serial.println("The Button is OFF");
  }
  }
