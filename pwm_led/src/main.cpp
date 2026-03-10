#include <Arduino.h>

#define LED_PIN 2       // LED pin
#define PWM_CHANNEL 0   // PWM channel 0 (0-15)
#define PWM_FREQ 5000   // Frequency in Hz
#define PWM_RESOLUTION 8 // 8-bit resolution (0-255)

void setup()
 {
    Serial.begin(115200);
    Serial.println(" PWM LED Test Started");

    // Setup LED PWM
    ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RESOLUTION);
    ledcAttachPin(LED_PIN, PWM_CHANNEL);
}

void loop() 
{
    // Fade LED up
    for (int duty = 0; duty <= 255; duty++)
     {
        ledcWrite(PWM_CHANNEL, duty);
        delay(5); // you can herer led spedd by changing the delay time
    }

    // Fade LED down
    for (int duty = 255; duty >= 0; duty--) 
    {
        ledcWrite(PWM_CHANNEL, duty);
        delay(5);
    }
}