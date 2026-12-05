[README.md](https://github.com/user-attachments/files/35919774/README.md)
MCT 423\
U23MTE1065

# Robot Direction Control - Intelligent AI

A simulation of a four-motor robot on an Arduino Uno. Four LEDs stand in for the four motors, and four pushbuttons choose the direction: left, right, forward and stop. Each press sets the LEDs to the pattern for that direction, and they stay that way until another button is pressed.

Built and simulated in [Wokwi](https://wokwi.com).

## Folders

- `R``ob`` ot  ``C``ontr``ol``/` - sketch and `diagram.json` for the Arduino Uno
- `M``e``dia``/` - Image and video demo of the working setup

## LEDs (motors)

| LED | Motor position | Uno pin |
| --- | --- | --- |
| A | Front left | 8 |
| B | Front right | 9 |
| C | Back left | 10 |
| D | Back right | 11 |

## Buttons

| Button | Uno pin |
| --- | --- |
| Left | A2 |
| Right | A3 |
| Forward | A4 |
| Stop | A5 |

## Direction table

|  | A | B | C | D |
| --- | --- | --- | --- | --- |
| Left | 0 | 1 | 0 | 1 |
| Right | 1 | 0 | 1 | 0 |
| Forward | 1 | 1 | 1 | 1 |
| Stop | 0 | 0 | 0 | 0 |

## Wiring

- Each LED: pin → resistor → LED long leg (anode), and the short leg (cathode) → GND
- Each button: one leg → its pin, and the diagonally opposite leg → GND

Use diagonal legs on the buttons. The two legs on the same side of a four-leg button are always connected.

## How to run

1. Go to wokwi.com and start a new project with the Arduino Uno.
2. Add 4 LEDs, 4 resistors and 4 pushbuttons, and wire them as above.
3. Paste the code from the sketch file into the editor.
4. Click **Start Simulation** and press each button.
