#ifndef TS1224_H
#define TS1224_H

#include <Arduino.h>
#include <stdint.h>

typedef struct startMeasurement 
{
    uint8_t msgType;
    uint8_t msgCode;
    uint8_t brdId;
    uint8_t payloadLen;
    uint8_t meaType[2];
    uint8_t meaTimes[2];
    uint8_t crc;
};

typedef struct tsReport 
{
    uint8_t msgType;
    uint8_t msgCode;
    uint8_t brdId;
    uint8_t payloadLen;
    uint8_t dataValidInd;
    uint8_t distance[2]; // units: dm
    uint8_t crc;
};

int TS1224_init(void);

float get_distance(void);

#endif