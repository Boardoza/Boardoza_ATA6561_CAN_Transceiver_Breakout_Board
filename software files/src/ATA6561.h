#ifndef ATA6561_H
#define ATA6561_H

#include <stdint.h>
#include <Arduino.h>

enum ATA6561_Mode {
    ATA6561_UNPOWERED,
    ATA6561_STANDBY,
    ATA6561_NORMAL
};

class ATA6561 {
public:
    ATA6561(uint8_t pinTXD, uint8_t pinSTBY, uint8_t pinVIO, uint8_t pinRXD);

    void begin();

    void setMode(ATA6561_Mode mode);

    ATA6561_Mode getMode();

    bool readRXD();

private:
    uint8_t _pinTXD;
    uint8_t _pinSTBY;
    uint8_t _pinVIO;
    uint8_t _pinRXD;
    ATA6561_Mode _currentMode;
};

#endif // ATA6561_H
