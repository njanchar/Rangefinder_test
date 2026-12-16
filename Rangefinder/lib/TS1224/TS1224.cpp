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

static void setting_parameters(void)
{
    settingParameters msg;

    msg.msgType = 0xFA;
    msg.msgCode = 0x06;
    msg.brdId = 0x00;
    msg.payloadLen = 0x04;
    msg.type[0] = 0x00; // parameter type, refer to table 5-6 on manual
    msg.type[1] = 0x00;
    msg.value[0] = 0x00; // depends on parameter type, refer to table 5-6 on manual
    msg.value[1] = 0x00;
    msg.crc = 0x00; // ADJUST

    Serial.write(&(msg.msgType),9);
}

static void read_parameters_request(void)
{
    readParametersRequest msg;

    msg.msgType = 0xFA;
    msg.msgCode = 0x01;
    msg.brdId = 0x00;
    msg.payloadLen = 0x02;
    msg.type[0] = 0x00; // parameter type, refer to table 5-6 on manual
    msg.type[1] = 0x00;
    msg.crc = 0x00; // ADJUST

    Serial.write(&(msg.msgType),7);
}

static uint8_t get_crc()
{
    // In progress
    return 0;
}
