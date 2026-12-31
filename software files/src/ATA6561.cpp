#include "ATA6561.h"

/**
 * @brief Constructs an ATA6561 transceiver interface.
 *
 * @param pinTXD Digital output pin connected to TXD.
 * @param pinSTBY Digital output pin connected to STBY.
 * @param pinVIO Digital pin/reference used for VIO domain mapping.
 * @param pinRXD Digital input pin connected to RXD.
 */
ATA6561::ATA6561(uint8_t pinTXD, uint8_t pinSTBY, uint8_t pinVIO, uint8_t pinRXD)
    : _pinTXD(pinTXD), _pinSTBY(pinSTBY), _pinVIO(pinVIO), _pinRXD(pinRXD), _currentMode(ATA6561_UNPOWERED) {}

/**
 * @brief Initializes the configured GPIO pins and enters standby mode.
 */
void ATA6561::begin() {
    pinMode(_pinTXD, OUTPUT);
    pinMode(_pinSTBY, OUTPUT);
    pinMode(_pinRXD, INPUT);

    digitalWrite(_pinTXD, HIGH);
    digitalWrite(_pinSTBY, HIGH);

    _currentMode = ATA6561_STANDBY;
}

/**
 * @brief Switches the transceiver operating mode.
 *
 * @param mode Target mode to apply.
 */
void ATA6561::setMode(ATA6561_Mode mode) {
    if (mode == ATA6561_NORMAL) {
        digitalWrite(_pinSTBY, LOW);
        digitalWrite(_pinTXD, HIGH);
        delayMicroseconds(50);
        _currentMode = ATA6561_NORMAL;
    }
    else if (mode == ATA6561_STANDBY) {
        digitalWrite(_pinSTBY, HIGH);
        digitalWrite(_pinTXD, HIGH);
        delayMicroseconds(5);
        _currentMode = ATA6561_STANDBY;
    }
}

/**
 * @brief Returns the currently tracked ATA6561 mode.
 *
 * @return Current mode value.
 */
ATA6561_Mode ATA6561::getMode() {
    return _currentMode;
}

/**
 * @brief Reads the logic level on the RXD pin.
 *
 * @return True when RXD is HIGH, false when RXD is LOW.
 */
bool ATA6561::readRXD() {
    return digitalRead(_pinRXD);
}
