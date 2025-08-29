
/**
* data packet
 *
 * time
 * date
 * latitude
 * longitude
 * altitude
 * speed
 * course
 * hdop
 * numsats
 * last_fix_time
 * last_position_fix
 * parity
 * gps_data_good
 *
*/

#ifndef NMEA_PARSER_H
#define NMEA_PARSER_H

#include <stdint.h>

#define GPRMC_TAG "GPRMC" // RMC sentence
#define GPGGA_TAG "GPGGA" // GGA sentence

typedef struct gps_position{
    float latitude;
    float longitude;
} gps_position_type_t;

typedef struct gps_date_time {
    unsigned long date; // full date
    uint8_t sec;
    uint8_t min;
    uint8_t hour;
    uint8_t m_day; // day of the month 1-30
    uint8_t month;
    int year;
} gps_date_time_type_t;

typedef struct gps_packet {
    gps_position_type_t position;
    gps_date_time_type_t datetime;
}gps_packet_type_t;

/* GPS struct */
typedef struct gps_ {
    // pointer to hardware interface object

    gps_packet_type_t gps_packet;

} GPS;

// get sentence
// determine the type of sentence

/**
 * decode function
 * check if the sentence receive process is complete
 *
 */
 void NMEA_decode();

/**
 * process a complete serial packet
 */
 void NMEA_process_complete();

#endif