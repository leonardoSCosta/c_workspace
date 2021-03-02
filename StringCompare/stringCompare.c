#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main()
{
    char data[] = "\r\na";

    printf("|%s| == |%s| -> %d\n", data, "\r\n", strcmp(data, "\r\n"));
}
