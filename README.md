# Arduino Ultrasonic Obstacle Detection Alarm System

## Project Description
This project demonstrates an obstacle detection alarm system using an Arduino Uno, HC-SR04 ultrasonic sensor, and buzzer.

The ultrasonic sensor measures the distance between the sensor and nearby objects. Arduino calculates the distance using the time taken by the ultrasonic sound wave to travel to the object and return.

When an obstacle is detected within 20 cm, the buzzer turns ON. Otherwise, the buzzer remains OFF.

- The HC-SR04 sensor detects nearby obstacles.
- Arduino measures the distance using ultrasonic sound waves.
- When the distance is 20 cm or less, the buzzer turns ON.
- When the distance is greater than 20 cm, the buzzer turns OFF.
- The system continuously monitors the surrounding area.

## Components Required
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- Buzzer
- Breadboard
- Jumper wires
- USB cable

## Pin Configuration

| Component           | Arduino Pin |
|---------------------|-------------|
| HC-SR04 TRIG        | 8           |
| HC-SR04 ECHO        | 9           |
| Buzzer Positive (+) | 5           |
| HC-SR04 VCC         | 5V          |
| HC-SR04 GND         | GND         |
| Buzzer Negative (-) | GND         |

## Working Principle

1. The HC-SR04 ultrasonic sensor sends an ultrasonic pulse when the TRIG pin receives a HIGH signal.
2. The ultrasonic wave travels through the air and reflects back when it encounters an obstacle.
3. The ECHO pin generates a pulse whose duration represents the travel time of the ultrasonic wave.
4. Arduino measures this duration using the `pulseIn(ECHO, HIGH)` function.
5. The measured time is stored in the `time` variable.
6. Arduino calculates the distance in centimeters using the speed of sound.
7. The calculated distance is stored in the `distance` variable.
8. The `if` condition checks whether the detected distance is less than or equal to 20 cm.
9. If the distance is 20 cm or less, the buzzer turns ON using `digitalWrite(BUZZ, HIGH)`.
10. If the distance is greater than 20 cm, the buzzer turns OFF using `digitalWrite(BUZZ, LOW)`.
11. The `delay(3000)` function creates a three-second interval between successive measurements.
12. This process repeats continuously to detect nearby obstacles.

## Arduino Code

```cpp
#define TRIG 8
#define ECHO 9
#define BUZZ 5

void setup() {
  // Configure sensor pins
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZ, OUTPUT);
}

void loop() {
  // Send ultrasonic trigger pulse
  digitalWrite(TRIG, LOW);
  delay(1);

  digitalWrite(TRIG, HIGH);
  delay(1);

  digitalWrite(TRIG, LOW);

  // Measure echo duration
  int time = pulseIn(ECHO, HIGH);

  // Calculate distance in centimeters
  float distance = time * 0.034 / 2;

  if (distance <= 20) {
    digitalWrite(BUZZ, HIGH);
  }
  else {
    digitalWrite(BUZZ, LOW);
  }

  delay(3000);
}
```

## Output

- **Obstacle Within 20 cm:** The buzzer turns ON.
- **Obstacle Beyond 20 cm:** The buzzer turns OFF.
- **No Nearby Obstacle:** The buzzer remains OFF when the measured distance is greater than 20 cm.
- **Obstacle Detection:** The ultrasonic sensor continuously measures the distance of nearby objects.
- **Alarm Activation:** The buzzer provides an audible warning when an obstacle is detected within the specified range.

## Learning Outcomes

- Interfacing the HC-SR04 sensor with Arduino Uno.
- Learning how to use `pulseIn()`.
- Measuring distance using ultrasonic sensors.
- Understanding the speed of sound and distance calculation.
- Learning how to use `digitalWrite()`.
- Understanding conditional statements (`if-else`).
- Developing a basic obstacle detection system.
- Understanding sensor-based alarm applications.
- Learning the basics of safety and automation systems.
For more responsive obstacle detection, the delay can be reduced. Also, `pulseIn()` returns 0 if no echo is received within its timeout; practical implementations should handle this condition separately.
