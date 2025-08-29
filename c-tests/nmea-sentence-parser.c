/**
* NMEA sentence parser 0183 decode test
* extracts data from an NMEA sentence
*/

#include <stdio.h>
#include <string.h>

// determine the sentence type (GPGGA) and (GPRMC)
//


const char sentence[128] = "$GPGGA,073237.00,0105.84075,S,03701.23435,E,1,05,15.58,1542.2,M,,*6E";

typedef struct gps_packet {
    float lat;
    float lon;
    float alt;
} gps_packet_type_t;

/**
 * split by , separator
 */
//void split_string(const char* string, const char* delimiter) {
//    // search for first ,
//
//}

int main() {
    char name[60] = "nmea,parser";

    // extract first token
    char* token = strtok(name, ",");

    // loop through to extract other tokens
    while (token != NULL) {
        printf(" %s\n", token);
        token = strtok(NULL, " ");
    }

    return 0;
}
