#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

// Função fictícia para simular a leitura de sensores
double read_sensor(int id) {
    return (rand() % 100) + (rand() % 100) / 100.0; // Retorna um valor entre 0 e 100 com casas decimais
}

int main() {
    FILE *gnuplot = popen("gnuplot -persistent", "w");
    if (gnuplot == NULL) {
        fprintf(stderr, "Erro ao abrir o Gnuplot!\n");
        return 1;
    }
    
    fprintf(gnuplot, "set title 'Leitura dos Sensores'\n");
    fprintf(gnuplot, "set xlabel 'Tempo'\n");
    fprintf(gnuplot, "set ylabel 'Valor'\n");
    fprintf(gnuplot, "set grid\n");
    fprintf(gnuplot, "set key outside\n");
    // fprintf(gnuplot, "set xrange [0:50]\n");
    fprintf(gnuplot, "set yrange [0:100]\n");

    FILE *dataFile = fopen("sensor_data.txt", "w");
    
    if (dataFile == NULL) {
        fprintf(stderr, "Erro ao criar arquivo de dados!\n");
        return 1;
    }

    int t = 0;
    while (1) {
        double s1 = read_sensor(1);
        double s2 = read_sensor(2);
        double s3 = read_sensor(3);
        
        // Escrever no arquivo de dados
        fprintf(dataFile, "%d %f %f %f\n", t, s1, s2, s3);
        fflush(dataFile);

        // Comando atualizado para plotar mantendo o histórico
        fprintf(gnuplot, "plot 'sensor_data.txt' using 1:2 with lines title 'Sensor 1', \\\n"
                         "     'sensor_data.txt' using 1:3 with lines title 'Sensor 2', \\\n"
                         "     'sensor_data.txt' using 1:4 with lines title 'Sensor 3'\n");
        fflush(gnuplot);

        t++;
        usleep(10 * 1000); // Atualiza a cada 1 segundo
    }
    
    pclose(gnuplot);
    return 0;
}
