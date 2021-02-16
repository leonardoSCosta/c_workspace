#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// int main()
// {
//
// //     char date_time[] = "Fri Jan  8 11:12:04 2021";
// //     char date_time[] = "\"2021-01-04T16:00:00+00:00\"";
// //     char delim[] = "-T+\"";
//
//     char date_time[] = "[false,false,false]";
//     char delim[] = "[,]";
//
//     char* ptr = strtok(date_time, delim);
//     do {
//         printf("'%s'\n",ptr);
//         ptr = strtok(NULL, delim);
//
//     }while (ptr != NULL);
// }

// int main()
// {
//     char resp[] = "+IPD,0,536:GET /?ssid=Testando&password=absjfjf HTTP/1.1\r\nAppleWebKit\n537.36 (KHTML, like Gecko) Chrome/87.0.4280.141 Mobile Safari/537.36\r\n";
//
//     char delim[] = "?=& ";
//     char* ptr = strtok(resp, delim);;
//     do {
//         printf("'%s'\n",ptr);
//         ptr = strtok(NULL, delim);
//
//     }while (ptr != NULL);
// }

int main()
{

//     char data[] = "0,\"/devices/device-9999999999999999/commands\",29,{\"relay_close_request\":false}";
    char data[] = "0,\"/devices/device-9999999999999999/commands\",29,\"params\":{\"auto_control\":{\"active\":true,\"cycle\":[{\"active\":false,\"mode\":0,\"time_1\":\"00:01\",\"time_1_active\":false,\"time_2\":\"00:02\",\"time_2_active\":true,\"time_init\":\"2021-02-11T17:03:00+00:00\"},{\"active\":false,\"mode\":1,\"time_1\":\"06:10\",\"time_1_active\":false,\"time_2\":\"10:42\",\"time_2_active\":true,\"time_init\":\"2021-02-11T16:03:03+03:02\"}],\"sched\":[{\"active\":true,\"hour\":\"16:54\",\"repeat\":[true,true,true,true,true,true,true]}],\"timer\":[{\"active\":false,\"hour\":\"14:52\"}]},\"billing_close_day\":10,\"name\":\"RefrigeradordaCozinha\",\"parent_device_ref\":\"<google.cloud.firestore_v1.document.DocumentReferenceobjectat0x7f4a8779f400>\",\"power_control\":{\"active\":true,\"alarm\":80,\"auto_control\":true,\"cons_limit_kwh\":100,\"cycle\":{\"daily\":true,\"monthly\":false,\"weekly\":false},\"eco_mode\":true,\"from_energy_program\":true},\"power_on_notifier\":{\"active\":true,\"always_power_off\":true}}";
    char delim[] = "<>:{},";
    int data_i = 0;

    char* ptr = strtok(data, delim);
    do {
        data_i += strlen(ptr)+1;
        printf("'%s'\n",ptr);
        if(!strcmp(ptr, "\"params\""))
            printf("%s\n", &data[data_i]);

        ptr = strtok(NULL, delim);

    }while (ptr != NULL);
}

