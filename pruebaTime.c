#include <stdio.h>
#include <time.h>

//programa xa ver xq no funcion time...
int main() {
    time_t now = time(NULL);
    
    struct tm *t;
    t = localtime(&now);
    
    fprintf("%d\n", t-tm_hour);

    return(0);
}
