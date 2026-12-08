# CodeCreatr: Codebreakers: The Agency

**Welcome to the Agency, Recruit.**

This is the code for all 20 missions of *Codebreakers: The Agency*, the free course that comes with the CodeCreatr Starter Kit (an Arduino Uno-compatible electronics kit).

NULL wants to switch everything off. Your job is to build the gadgets that stop them. The full mission briefings, wiring diagrams and codes to crack are in your course PDF. This page just holds the code.

---

## How to get the code

**Easiest way (all 20 missions at once):**

1. Click the green **Code** button near the top of this page.
2. Click **Download ZIP**.
3. Unzip the folder on your computer.
4. Open the mission folder you want, then double-click the `.ino` file inside. It opens in the Arduino IDE.

**Just one mission:** open its folder below, click the `.ino` file, then click the **Download raw file** button (the arrow pointing down). Save it into a folder with the same name as the file, for example `Project01_BlinkingLED/Project01_BlinkingLED.ino`. The Arduino IDE needs the folder and the file to share a name.

---

## The 20 missions

| # | Mission | Gadget | Code folder | Library to install |
|---|---|---|---|---|
| 1 | First Signal | Blinking LED | [Project01_BlinkingLED](Project01_BlinkingLED) | None |
| 2 | The Call Button | Push button + LED | [Project02_PushbuttonLED](Project02_PushbuttonLED) | None |
| 3 | Escape Route | 8 flowing LEDs | [Project03_FlowingLEDs](Project03_FlowingLEDs) | None |
| 4 | Morse Transmitter | Active buzzer + button | [Project04_ActiveBuzzer](Project04_ActiveBuzzer) | None |
| 5 | The Tripwire | Photoresistor | [Project05_Photoresistor](Project05_Photoresistor) | None |
| 6 | Threat Level | RGB LED module | [Project06_RGBModule](Project06_RGBModule) | None |
| 7 | The Secret Drawer | Servo | [Project07_Servo](Project07_Servo) | None (built in) |
| 8 | Decoder Screen | 16x2 LCD | [Project08_LCDDisplay](Project08_LCDDisplay) | None (built in) |
| 9 | Power Override | Relay | [Project09_Relay](Project09_Relay) | None |
| 10 | The Cipher Wheel | Stepper motor | [Project10_StepperMotor](Project10_StepperMotor) | None (built in) |
| 11 | Safe Cracker | Potentiometer | [Project11_Potentiometer](Project11_Potentiometer) | None |
| 12 | Heat Signature | Temperature and humidity sensor | [Project12_TempHumidity](Project12_TempHumidity) | **DHT sensor library** by Adafruit |
| 13 | Voice Vault | Sound sensor | [Project13_SoundSensor](Project13_SoundSensor) | None |
| 14 | Signal Intercept | IR receiver | [Project14_IRReceiver](Project14_IRReceiver) | **IRremote** by shirriff, z3t0, ArminJo (version 4 or newer) |
| 15 | Agent ID Card | RFID reader | [Project15_RFIDModule](Project15_RFIDModule) | **MFRC522** by GithubCommunity |
| 16 | Archive Leak | Water level sensor | [Project16_WaterLevel](Project16_WaterLevel) | None |
| 17 | Mission Log | Real time clock | [Project17_RTCModule](Project17_RTCModule) | **RTClib** by Adafruit |
| 18 | Surveillance Control | Joystick | [Project18_Joystick](Project18_Joystick) | None |
| 19 | Radar Screen | 8x8 LED matrix + joystick | [Project19_LEDMatrix](Project19_LEDMatrix) | **LedControl** by Eberhard Fahle |
| 20 | Final Countdown | 7-segment display | [Project20_7SegmentDisplay](Project20_7SegmentDisplay) | None |

**Installing a library:** in the Arduino IDE go to **Sketch > Include Library > Manage Libraries**, type the name into the search box and click **Install**. If it asks about extra libraries, choose **Install All**.

> The codes you crack at the end of each mission are not here. You'll have to work those out yourself, Agent.

---

## Stuck? Try these first

- **Board not detected:** try another USB cable (some only charge), then another USB port, then install the CH340 driver and restart your computer.
- **Code won't upload:** check **Tools > Board** is "Arduino Uno" and the right port is picked in **Tools > Port**.
- **"No such file" error:** you need the library from the table above.
- **Something still not working?** Check every wire is in the right hole, one at a time. The course PDF has step-by-step fixes for each mission.

---

## Stay safe

- Always unplug the USB cable before you change any wires.
- Mission 9 (the relay) is for **low-voltage things only**. Never connect it to mains electricity.
- Mission 15: the RFID reader must go on **3.3V**, not 5V.

---

*CodeCreatr is an Arduino-compatible kit. It is not an official Arduino product.*

**Good luck, Recruit. HQ is counting on you.**
