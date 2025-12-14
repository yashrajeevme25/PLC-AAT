#include <stdio.h>
#include <time.h>
void main() {
    struct tm* ptr; /* Structure to store local time */
    time_t t; /* Variable to store current time */
    t = time(NULL); /* Get current time */
    ptr = localtime(&t); /* Convert it to local time */
    printf("%s", asctime(ptr)); /* Get the string of local time */
}
