// determine the sentence type
// determine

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

#define GPRMC_TAG "GPRMC" // RMC sentence
#define GPGGA_TAG "GPGGA" // GGA sentence

typedef struct gps_position{
    float latitude;
    float longitude;
} gps_position_type_t;

typedef struct gps_date {
    unsigned long
} gps_date_type_t;

typedef gps_time {

} gps_time_t;

typedef struct gps_packet {

}gps_packet_type_t;

#endif