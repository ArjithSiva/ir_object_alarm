# 01 — IR Object Alarm

Beginner digital I/O project. The FC-51 IR obstacle sensor outputs a digital LOW when it
detects an object in range (range is adjustable via the onboard potentiometer). When
triggered, the LED lights up and the buzzer sounds.

## Parts used
- Arduino Uno R3
- IR Obstacle Avoidance Sensor (FC-51)
- Piezoelectric buzzer
- 5mm LED (+ 220Ω resistor if you have one; works without but resistor is safer)
- Breadboard, jumper wires

## Libraries
None — pure `digitalRead`/`digitalWrite`.

## Wiring

| FC-51 pin | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| OUT | D2 |

| Buzzer | Arduino Uno |
|---|---|
| + | D8 |
| − | GND |

| LED | Arduino Uno |
|---|---|
| Anode (long leg) | D7 (through 220Ω resistor if available) |
| Cathode (short leg) | GND |

## How it works
FC-51's OUT pin idles HIGH and drops LOW when its IR beam is broken/reflected by a nearby
object. The sketch just reads that pin and drives the buzzer + LED accordingly. Turn the
small blue potentiometer on the FC-51 board clockwise/counter-clockwise to tune detection
distance (roughly 2–30 cm).

## Upload
Open `ir_object_alarm.ino` in Arduino IDE, select Board: "Arduino Uno", the correct Port,
and click Upload.
