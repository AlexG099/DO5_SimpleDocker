#include <stdio.h>
#include "fcgi_stdio.h"

int main() {
    while (FCGI_ACCEPT() >= 0) 
        printf("Content-type: text/html\r\n\r\nHello World!");
    return 0;
}