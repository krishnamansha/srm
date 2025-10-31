


/* Fill in information from Blynk Device Info here */
#define BLYNK_TEMPLATE_ID "TMPL3Drq1sHud"
#define BLYNK_TEMPLATE_NAME "led on"
#define BLYNK_AUTH_TOKEN "aoJ7eSGtPoAIVTY8969Fnap_KZEOId8u"

#define BLYNK_PRINT Serial

#define LED_BUILDIN 2

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] ="Airtel_sada_6154";  
char pass[] = "air61849";    //wifi password
BlynkTimer timer;


BLYNK_WRITE(V0)
{
  int pinValue=param.asInt();
  digitalWrite(LED_BUILDIN,pinValue);
  Blynk.virtualWrite(V2,pinValue?"ON":"OFF");
  Serial.println(pinValue);
}


void setup()
{
  pinMode(LED_BUILDIN,OUTPUT);
  Serial.begin(9600);

  Blynk.begin(BLYNK_AUTH_TOKEN,ssid,pass);

}

void loop()
{
  Blynk.run();
}





