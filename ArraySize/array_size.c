#include <stdio.h>
#include <stdlib.h>

typedef struct {
  float *x; ///< primal solution
  float *y; ///< Lagrange multiplier associated to \f$l <= Ax <= u\f$
} OSQPSolution;

float xsolution[6];
float ysolution[4];

OSQPSolution solution = {xsolution, ysolution};

int main(int argc, char *argv[])
{
    int array[10];

    printf("Size = %ld\n", sizeof(solution) / sizeof(float));

    return EXIT_SUCCESS;
}
