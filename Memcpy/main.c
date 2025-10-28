#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct FEEDBACK_PACKET_t
{
    int8_t id;
    // Leitura do sonar em cm
    struct sonar
    {
        int16_t back;
        int16_t center;
        // int16_t right;
        // int16_t left;
    } sonar;
    // // Leitura absoluta do encoder
    // struct encoder 
    // {
    //     int64_t left;
    //     int64_t right;
    // } encoder;
    // Leitura dos bumpers
    //
    // bit        7           6           5               4                3          2       1   0;
    // bumper FrontLeft Front45Left FrontLeftCenter FrontRightCenter Front45Right FrontRight nan nan
    int8_t bumper;
    // bit      7              6     5   4   3   2   1   0;
    // dado botaoEmergencia colisão nan nan nan nan nan nan
    // int8_t flag;
    // // Timestamp do Stand-By
    // uint16_t timestamp;
    // // Dados da bateria
    // struct battery 
    // {
    //     // Tensão em mV
    //     uint16_t voltage;
    //     // Corrente em mA
    //     uint16_t current;
    //     // Temperatura em graus C
    //     uint8_t temperature;
    //     // Capacidade
    //     uint16_t capacity;
    //     // Porcentagem
    //     uint8_t percentage;
    // } battery;
    int8_t size;
} FEEDBACK_PACKET_t;

int main(int argc, char *argv[])
{
    // int64_t num = 123124512873123123;
    // uint8_t array[4] = {0, 0, 0, 0};
    // memcpy(array, &num, 4);
    // for (int i = 3; i >= 0; i--)
    // {
    //     printf("%d | ", array[i]);
    // }
    // printf(" = %ld\n\n", num);
    //
    // int16_t numA = 1590, numB = 10530;
    // memcpy(&array[0], &numA, 2);
    // memcpy(&array[2], &numB, 2);
    // for (int i = 3; i >= 0; i--)
    // {
    //     printf("%d | ", array[i]);
    // }
    // printf(" = %d, %d\n", numB, numA);
    FEEDBACK_PACKET_t packet;
    packet.id = 10;
    packet.sonar.back = 5;
    packet.bumper = 2;
    packet.size = 20;

    printf("%lu\n", sizeof(packet));

    return EXIT_SUCCESS;
}
