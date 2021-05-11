#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[] = "GET %s HTTP/1.1\r\n Host: filebin.net\r\n User-Agent: UXEndpoint\r\n Accept: */*\r\n\r\n";
    char data[] = "/heze1x2wohi1i58a/fw_hash.hs";
    char result[130];
    sprintf(result, str, data);
    printf("%s\n", result);

    printf("%.2d\n", 2);
    return 0;
}
