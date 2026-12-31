# Boardoza ATA6561 High-Speed CAN Transceiver Breakout Board

The **Boardoza ATA6561 Breakout Board** is a high-speed CAN (Controller Area Network) transceiver module built around the **Microchip ATA6561** IC. It enables reliable communication between a CAN controller and the physical two-wire CAN bus. Supporting data rates up to **5 Mbps**, this breakout board is ideal for industrial CAN and CAN FD systems.

Designed for robust operation in harsh environments, the ATA6561 offers excellent **EMC and ESD performance**, low-power standby mode with CAN wake-up capability, and passive bus behavior when unpowered.  Because it supports selectable voltage levels (**3.3V / 5V**), it is compatible with many microcontrollers, making it suitable for **embedded systems and industrial automation projects**.   

| Front Side | Back Side |
|:---:|:---:|
| ![ATA6561 Front](./assets/ATA6561%20Front.png) | ![ATA6561 Back](./assets/ATA6561%20Back.png) |

---   

## Key Features

- **High-Speed CAN Transceiver:** Supports CAN FD communication up to **5 Mbps**.  
- **Flexible Logic Levels:** Selectable voltage level for a **3.3V and 5V MCUs**.  
- **Low Power Standby Mode:** Includes **remote wake-up via CAN bus**.  
- **Integrated Termination:** Onboard **120Ω resistor** with solder jumper control.  
- **Robust Protection:** High **EMC performance** and strong **ESD protection**.  
- **Fail-Safe Features:** Includes **7 integrated fail-safe mechanisms** for reliable operation.   

---

## Technical Specifications

**Model:** ATA6561  
**Manufacturer:** Boardoza  
**Manufacturer IC:** Microchip Technology  
**Functions:** High-Speed CAN FD Transceiver  
**Input Voltage (VCC):** 4.5V – 5.5V  
**Logic I/O Voltage:** 3.3V or 5V (selectable)  
**Maximum Data Rate:** Up to 5 Mbps  
**Standby Mode Current:** Low-power mode supported  
**ESD Protection:**  
- ±8 kV (IEC 61000-4-2, CANH/CANL)  
- ±6 kV (HBM, CANH/CANL to GND)
  
**Operating Temperature Range:** –40°C to +150°C  
**Board Dimensions:** 20mm x 40mm  

---

## Board Pinout

### ( J1 ) Control & Logic Header

| Pin Number | Pin Name | Description |
|:---:|:---:|---|
| 1 | 5V | Power Supply Input (4.5V–5.5V) |
| 2 | STB | Standby Mode Control Input |
| 3 | TXD | Transmit Data Input from MCU |
| 4 | RXD | Receive Data Output to MCU |
| 5 | GND | Ground |

---

### ( J2 ) CAN Bus Connector

| Pin Number | Pin Name | Description |
|:---:|:---:|---|
| 1 | CANL | Low-Level CAN Bus Line |
| 2 | GND | Ground |
| 3 | CANH | High-Level CAN Bus Line |

---

### ( JP1 ) Termination Jumper

| Pin | Name | Description |
|:---:|:---:|---|
| 1 | 120Ω Termination | Short to enable onboard 120Ω CAN bus termination resistor |

---

## Board Dimensions

<img src="./assets/ATA6561 Dimensions.png" alt="ATA6561 Dimension" width="450"/>

---

## Step Files

[Boardoza ATA6561.step](./assets/ATA6561%20Step.step)

---

## Datasheet

[ATA6561 Datasheet.pdf](./assets/ATA6561%20Datasheet.pdf)

---

## Version History

- V1.0.0 - Initial Release

---

## Support

- If you have any questions or need support, please contact **support@boardoza.com**

---

## **License**

This repository contains both hardware and software components:

### **Hardware Design**

[![CC BY-SA 4.0][cc-by-sa-shield]][cc-by-sa]

All hardware design files are licensed under [Creative Commons Attribution-ShareAlike 4.0 International License][cc-by-sa].

[cc-by-sa]: http://creativecommons.org/licenses/by-sa/4.0/
[cc-by-sa-shield]: https://img.shields.io/badge/License-CC%20BY--SA%204.0-lightgrey.svg

### **Software/Firmware**

[![BSD-3-Clause][bsd-shield]][bsd]

All software and firmware are licensed under [BSD 3-Clause License][bsd].

[bsd]: https://opensource.org/licenses/BSD-3-Clause
[bsd-shield]: https://img.shields.io/badge/License-BSD%203--Clause-blue.svg
