#include "TS1224.hpp"

#define BAUD_DEFAULT 115200

int TS1224_init(void)
{
    Serial.begin(BAUD_DEFAULT);
    return 0;
}

float get_distance(void)
{

}

static void start_measurement(void)
{
    startMeasurement msg;

    msg.msgType = 0xFA;
    msg.msgCode = 0x01;
    msg.brdId = 0x00;
    msg.payloadLen = 0x04;
    msg.meaType[0] = 0x01;
    msg.meaType[1] = 0x00;
    msg.meaTimes[0] = 0x01; // do 1 measurement
    msg.meaTimes[1] = 0x00;
    msg.crc = 0x00; // ADJUST

    Serial.write(&(msg.msgType),9);
}

static uint8_t get_crc()
{
    // In progress
    return 0;
}
