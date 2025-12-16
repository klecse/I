# Arduino IoT Projects - Wiring and Execution Guide

## Q1. LED Blinking System (5 LEDs Back and Forth)

### Components Required:
- Arduino Uno
- 6 LEDs (2 Red, 2 Green, 2 Blue)
- 6 Resistors (220Ω)
- Breadboard
- Jumper wires

### Wiring Diagram:
```
Arduino Pin 2 → 220Ω Resistor → Red LED (Anode) → GND
Arduino Pin 3 → 220Ω Resistor → Green LED (Anode) → GND
Arduino Pin 4 → 220Ω Resistor → Blue LED (Anode) → GND
Arduino Pin 5 → 220Ω Resistor → Red LED 2 (Anode) → GND
Arduino Pin 6 → 220Ω Resistor → Green LED 2 (Anode) → GND
Arduino Pin 7 → 220Ω Resistor → Blue LED 2 (Anode) → GND
```

### Execution Steps:
1. Connect LEDs with resistors to prevent burning
2. Upload Q1_LED_Blink.ino to Arduino
3. LEDs will blink in sequence: Red pair → Green pair → Blue pair
4. Each pair stays ON for 1 second, OFF for 1 second

---

## Q2. Relay Interface

### Components Required:
- Arduino Uno
- 5V Relay module
- LED/Bulb (load)
- Jumper wires

### Wiring Diagram:
```
Arduino Pin 4 → Relay IN pin
Arduino 5V → Relay VCC
Arduino GND → Relay GND
Relay COM → Positive terminal of load
Relay NO → Negative terminal of load
```

### Execution Steps:
1. Connect relay module to Arduino pin 4
2. Connect load (LED/bulb) to relay output terminals
3. Upload Q2_Relay_Interface.ino
4. Relay switches ON/OFF every 1 second
5. Load connected to relay will turn ON/OFF accordingly

---

## Q4. DC Motor Control

### Components Required:
- Arduino Uno
- DC Motor
- Motor driver (L298N) or Transistor
- External power supply (if needed)
- Jumper wires

### Wiring Diagram:
```
Arduino Pin 4 → Motor Driver IN1
Arduino 5V → Motor Driver VCC
Arduino GND → Motor Driver GND
Motor Driver OUT1 → DC Motor (+)
Motor Driver OUT2 → DC Motor (-)
External Battery (+) → Motor Driver VIN (if required)
```

### Execution Steps:
1. Connect DC motor through motor driver
2. Ensure proper power supply for motor
3. Upload Q4_DC_Motor_Control.ino
4. Motor runs for 1 second, stops for 1 second repeatedly

---

## Q5. Smart Street Light System (LDR Sensor)

### Components Required:
- Arduino Uno
- LDR (Light Dependent Resistor)
- 10kΩ Resistor
- LED
- 220Ω Resistor
- Jumper wires

### Wiring Diagram:
```
Arduino A0 → LDR → 5V
Arduino A0 → 10kΩ Resistor → GND
Arduino Pin 5 → 220Ω Resistor → LED (+) → GND
```

### Execution Steps:
1. Create voltage divider with LDR and 10kΩ resistor
2. Connect LED to pin 5 with current limiting resistor
3. Upload Q5_Smart_Street_Light.ino
4. Cover LDR (darkness) → LED turns ON
5. Expose LDR to light → LED turns OFF
6. Monitor values on Serial Monitor

---

## Q9. Weather Station (IR Sensor)

### Components Required:
- Arduino Uno
- IR Obstacle Sensor
- Jumper wires

### Wiring Diagram:
```
Arduino Pin 12 → IR Sensor OUT
Arduino 5V → IR Sensor VCC
Arduino GND → IR Sensor GND
```

### Execution Steps:
1. Connect IR sensor output to digital pin 12
2. Power IR sensor with 5V and GND
3. Upload Q9_Weather_Station.ino
4. Place object in front of sensor
5. Serial Monitor shows "Object Detected" or "Object Not Detected"
6. Adjust sensor sensitivity using onboard potentiometer

---

## Q12. Keypad Interface

### Components Required:
- Arduino Uno
- 4x4 Matrix Keypad
- Jumper wires

### Wiring Diagram:
```
Keypad Pin 1 → Arduino Pin 9 (Row 1)
Keypad Pin 2 → Arduino Pin 8 (Row 2)
Keypad Pin 3 → Arduino Pin 7 (Row 3)
Keypad Pin 4 → Arduino Pin 6 (Row 4)
Keypad Pin 5 → Arduino Pin 2 (Col 1)
Keypad Pin 6 → Arduino Pin 3 (Col 2)
Keypad Pin 7 → Arduino Pin 4 (Col 3)
Keypad Pin 8 → Arduino Pin 5 (Col 4)
```

### Execution Steps:
1. Install Keypad library in Arduino IDE
2. Connect keypad rows to pins 9,8,7,6
3. Connect keypad columns to pins 2,3,4,5
4. Upload Q12_Keypad_Interface.ino
5. Press any key on keypad
6. Serial Monitor displays pressed key (0-9, A-F)

---

## General Execution Guidelines:

### Before Upload:
1. Select correct board: Tools → Board → Arduino Uno
2. Select correct port: Tools → Port → COM(X)
3. Verify code compilation: Sketch → Verify/Compile

### After Upload:
1. Open Serial Monitor: Tools → Serial Monitor
2. Set baud rate to 9600
3. Observe output and sensor readings
4. Test functionality by interacting with sensors

### Troubleshooting:
- Check all connections
- Verify power supply
- Ensure correct pin assignments
- Check component polarity (LEDs, sensors)
- Monitor Serial output for debugging