# Arduino Projects

Sketches from my Embedded IoT internship at Robotrix India (Aug 2018 – Aug 2019): one sketch per sensor, display, input or radio module, plus the small cars that combined them. Most are short exercises. The two `adas_*` sketches in `motors/` are later test code from my final-year project, the [Adaptive Driving Assistance System](https://github.com/vanditpatel/Adaptive-Driving-Assistance-System) (2022).

A few sketches started from library or vendor examples; they're marked *(example)* below.

Each sketch lives in its own folder, as the Arduino IDE expects: open `<group>/<name>/<name>.ino`.

## basics

| Sketch | What it does |
|---|---|
| [`button_counter`](basics/button_counter) | Counts button presses on the serial monitor |
| [`button_led_sequence`](basics/button_led_sequence) | Each button press lights the next of five LEDs |
| [`map_function`](basics/map_function) | Scales a potentiometer reading with `map()` |
| [`potentiometer`](basics/potentiometer) | Switches an LED from a potentiometer reading |
| [`pwm_led`](basics/pwm_led) | Steps an LED through PWM brightness levels |
| [`rgb_led`](basics/rgb_led) | Mixes colors on an RGB LED with PWM |
| [`serial_led_toggle`](basics/serial_led_toggle) | Toggles LEDs from characters sent over serial |

## sensors

| Sketch | What it does |
|---|---|
| [`accelerometer`](sensors/accelerometer) | Drives motor outputs from the tilt of an analog accelerometer |
| [`color_sensor`](sensors/color_sensor) | Prints an analog color sensor's reading |
| [`dht11_humidity`](sensors/dht11_humidity) | Reads temperature and humidity from a DHT11 |
| [`flex_sensor`](sensors/flex_sensor) | Prints a flex sensor's reading |
| [`flow_sensor`](sensors/flow_sensor) | Converts water-flow sensor pulses to litres per hour |
| [`flow_rate_lpm`](sensors/flow_rate_lpm) | Converts flow-sensor pulses to litres per minute with an interrupt |
| [`ir_sensor`](sensors/ir_sensor) | Runs a motor while an IR sensor sees an object |
| [`ldr`](sensors/ldr) | Switches an output on light level from an LDR |
| [`muscle_sensor`](sensors/muscle_sensor) | Reads an EMG muscle sensor |
| [`ph_sensor`](sensors/ph_sensor) | Averages pH-probe readings *(example)* |
| [`pulse_sensor_lcd`](sensors/pulse_sensor_lcd) | Shows heart rate from a pulse sensor on an LCD |
| [`rtc_ds3231`](sensors/rtc_ds3231) | Prints date, day and time from a DS3231 real-time clock *(example)* |
| [`rtc_ds3231_serial`](sensors/rtc_ds3231_serial) | Prints the DS3231's time to serial *(example)* |
| [`smoke_detector`](sensors/smoke_detector) | Lights an LED when a gas/smoke sensor passes a threshold |
| [`soil_sensor`](sensors/soil_sensor) | Lights an LED from a soil sensor's reading |
| [`soil_sensor_relay`](sensors/soil_sensor_relay) | Switches a relay from a soil sensor's reading |
| [`sound_sensor_ky038`](sensors/sound_sensor_ky038) | Lights an LED when a KY-038 microphone module hears sound |
| [`tds_sensor`](sensors/tds_sensor) | Reads a TDS (dissolved solids) water-quality sensor |
| [`temperature_sensor`](sensors/temperature_sensor) | Prints temperature in °C from an analog sensor |
| [`touch_counter`](sensors/touch_counter) | Counts touches on a touch sensor |
| [`touch_sensor`](sensors/touch_sensor) | Prints a touch sensor's state |
| [`turbidity_led`](sensors/turbidity_led) | Lights an LED from a turbidity sensor's digital output |
| [`turbidity_sensor`](sensors/turbidity_sensor) | Prints a turbidity sensor's output voltage |
| [`ultrasonic_distance`](sensors/ultrasonic_distance) | Measures distance with an HC-SR04 |
| [`ultrasonic_sensor`](sensors/ultrasonic_sensor) | Measures distance in cm and inches with an HC-SR04 |

## displays

| Sketch | What it does |
|---|---|
| [`bluetooth_led_matrix`](displays/bluetooth_led_matrix) | Lights the 8 × 8 matrix LED at a row and column sent from a phone |
| [`dht11_lcd`](displays/dht11_lcd) | Shows DHT11 temperature and humidity on a 16 × 2 LCD |
| [`dht11_oled`](displays/dht11_oled) | Shows DHT11 readings on an SSD1306 OLED |
| [`i2c_scanner`](displays/i2c_scanner) | Finds the address of an I²C device such as an OLED *(example)* |
| [`lcd_hello`](displays/lcd_hello) | Prints to a 16 × 2 LCD |
| [`led_matrix_1`](displays/led_matrix_1) | Draws a fixed pattern on an 8 × 8 LED matrix (MAX7219) |
| [`led_matrix_demo`](displays/led_matrix_demo) | LedControl's matrix demo *(example)* |
| [`led_matrix_faces`](displays/led_matrix_faces) | Cycles faces on an 8 × 8 LED matrix |
| [`snake_game`](displays/snake_game) | Snake on an 8 × 8 LED matrix with a joystick *(example)* |
| [`ultrasonic_lcd`](displays/ultrasonic_lcd) | Shows HC-SR04 distance on a 16 × 2 LCD |

## input

| Sketch | What it does |
|---|---|
| [`joystick`](input/joystick) | Lights LEDs by joystick direction |
| [`joystick_with_switch`](input/joystick_with_switch) | Joystick direction plus its push switch |
| [`keypad`](input/keypad) | Reads a 4 × 4 keypad |
| [`keypad_4_digit_code`](input/keypad_4_digit_code) | Collects four key presses into a code |
| [`keypad_char_to_string`](input/keypad_char_to_string) | Builds a string from key presses |
| [`keypad_lock`](input/keypad_lock) | Checks a four-digit code entered on the keypad |
| [`keypad_no_library`](input/keypad_no_library) | Scans the keypad matrix by hand, without the Keypad library |
| [`keypad_without_library`](input/keypad_without_library) | A second hand-written keypad scan |
| [`keypad_split_input`](input/keypad_split_input) | Prints the first two of every four key presses |
| [`rfid_door_lock`](input/rfid_door_lock) | Prints "Authorized access" for known card UIDs on an MFRC522 reader |
| [`rfid_reader`](input/rfid_reader) | Prints a card's UID from an MFRC522 reader |

## communication

| Sketch | What it does |
|---|---|
| [`bt_master_led`](communication/bt_master_led) / [`bt_slave_led`](communication/bt_slave_led) | Two Arduinos over paired HC-05 modules: a button on one switches an LED on the other |
| [`bt_master_joystick`](communication/bt_master_joystick) / [`bt_slave_joystick`](communication/bt_slave_joystick) | The same link, sending joystick directions |
| [`bt_master_servo`](communication/bt_master_servo) / [`bt_slave_servo`](communication/bt_slave_servo) | The same link, steering a servo from a potentiometer |
| [`esp8266_at`](communication/esp8266_at) | Sends AT commands to an ESP-01 over software serial |
| [`gps`](communication/gps) | Passes NMEA sentences from a GPS module to serial |
| [`gsm_call`](communication/gsm_call) | Places a call through a SIM800L GSM module |
| [`gsm_keypad`](communication/gsm_keypad) | Dials a number typed on a keypad through the GSM module |
| [`gsm_sms`](communication/gsm_sms) | Sends an SMS through the GSM module |
| [`nodemcu_serial`](communication/nodemcu_serial) | Serial pass-through on a NodeMCU |
| [`voice_recognition_led`](communication/voice_recognition_led) | Switches LEDs on recognized voice commands *(example)* |
| [`voice_recognition_train`](communication/voice_recognition_train) | Trains the Elechouse voice-recognition module *(example)* |

The GSM sketches use `+91XXXXXXXXXX` in place of a real phone number.

## motors

| Sketch | What it does |
|---|---|
| [`adas_bus_reader_test`](motors/adas_bus_reader_test) | Reads the 4-bit command bus from the Raspberry Pi, from the [ADAS](https://github.com/vanditpatel/Adaptive-Driving-Assistance-System) project |
| [`adas_uturn_test`](motors/adas_uturn_test) | Tunes the ADAS car's scripted U-turn |
| [`bluetooth_car`](motors/bluetooth_car) | Drives a car from phone commands over Bluetooth |
| [`bluetooth_car_pwm`](motors/bluetooth_car_pwm) | The Bluetooth car with PWM speed control |
| [`car_forward`](motors/car_forward) | Runs both motors forward through an L298N |
| [`car_pwm`](motors/car_pwm) | Drives the car with PWM speed control |
| [`joystick_car_1`](motors/joystick_car_1) / [`joystick_car_2`](motors/joystick_car_2) | Drives the car from a joystick |
| [`servo_joystick_car`](motors/servo_joystick_car) | Joystick car with servo steering |
| [`servo_potentiometer`](motors/servo_potentiometer) | Sets a servo's angle from a potentiometer |
| [`stepper_motor`](motors/stepper_motor) | Turns a stepper motor one way, then back, through a step/direction driver |

## Libraries

Install these through the Arduino IDE's Library Manager: LedControl, Keypad, MFRC522, DS3231, DHT sensor library (or DHTlib for `dht.h`), Adafruit SSD1306 and Adafruit GFX, PulseSensor Playground, and Elechouse VoiceRecognitionV3. LiquidCrystal, Servo, SoftwareSerial and Wire come with the IDE.
