<img width="1920" height="1080" alt="WhatsApp Image 2026-12-05 at 16 41 00" src="https://github.com/user-attachments/assets/e6eb3f60-89d2-4c5d-a5f4-07980948b482" />


# TickrMeterHack
Trying to reverse engineer the TickrMeter
The Firmware of the TickrMeter provides interesting functionalities but the battery level drainage is really annoying.
The battery barely makes a week with a few of refresh per hour. Forget the 3 weeks promised in the main page.

Starting to hack the TickrMeter ->https://tickrmeter.io/
Some info about the device I have:

- e-Ink screen: Something like the GDEM029E97 using SPI protocol (2.9 Inch Partial Refresh 296x128) -> https://www.aliexpress.us/item/32922467838.html?gatewayAdapt=glo2usa
- IoT board: ESP32-WROOM-32E
- HW revision: Pcb 1.6 2022.01.11


# PinOut
EP_POWER 19

EPD_BUSY 18

EPD_RST  26

EPD_DC   27

EPD_CS   15

EPD_SCK  13

EPD_MOSI 14


EP_Power is responsible for switching all the power circuitry that supports the Epaper module.
If it's undefined, the Ep3.3 via reads 0v (with the module disconnected)
When brought low, it switches the small transistor placed right next to the ribbon socket and then turns on the power for the module.

