#include <stdio.h>
#include <string.h>
#include <time.h>


// “Sun Sep 16 01:03:52 1973”

void assign_time_date() {
    struct tm t;

    t.tm_sec = 52;
    t.tm_min = 03;
    t.tm_hour = 01;
    t.tm_mday = 16;
    t.tm_mon = 8; // september
    t.tm_year = 1973 - 1900;
    t.tm_wday = 0; // sunday - day of the week
    t.tm_isdst = 0; // no daylight saving

    printf("%i ", t.tm_wday); printf("%i ", t.tm_mon);
    printf("%i ", t.tm_mday); printf("%i ", t.tm_hour);
    printf("%i ", t.tm_min); printf("%i ", t.tm_sec);
    printf("%i ", t.tm_year); printf("%i ", t.tm_isdst);

    // convert to string object
    struct tm* t_ptr = &t;
    char* const str_ptr = asctime(t_ptr);

    printf("%s", str_ptr);
}

void get_cpu_time() {
    time_t c_time = time(NULL);
    time_t* c_time_ptr = &c_time;
    char* const c_time_str_ptr = ctime(c_time_ptr);

    printf("%s\r\n", c_time_str_ptr);
}

int main() {

    //assign_time_date();
    get_cpu_time();

    return 0;
}