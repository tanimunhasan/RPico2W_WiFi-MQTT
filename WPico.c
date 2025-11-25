#include <stdio.h>
#include "pico/stdlib.h"
#include "mqttf/mqttf.h"
#include "wifi/wifi.h"
#include <time.h>

int main()
{
    stdio_init_all();
    if(wifi_connect()==0)
    {
            printf("Connected to Wi-Fi successfully!\n");  
        }
        
        else
        {
            printf("Failed to connect to Wi-Fi.\n");
        }
        sleep_ms(2000);
        mqtt_init_connection();
        for (;;) 
        {

            mqtt_service();          //  service MQTT here (non-blocking
            cyw43_arch_poll(); // keep network stack running
        }

        return 0;
}
