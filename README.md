# 🔥 IoT Flame Detection System with Buzzer using ESP32

## 📌 Overview

This project is an IoT-based flame detection system using an ESP32, flame sensor, LED, and buzzer. It detects the presence of fire and provides both **visual (LED)** and **audio (buzzer)** alerts, while also updating the status to the Arduino IoT Cloud.

---

## 🎯 Objective

To build a real-time fire detection system that:

* Detects flame using a sensor
* Triggers immediate alerts (LED + buzzer)
* Sends status updates to IoT Cloud

---

## ⚙️ Components Used

* ESP32 Microcontroller
* Flame Sensor Module
* LED
* Buzzer
* Resistors
* Jumper Wires

---

## 🔌 Pin Configuration

| Component    | GPIO Pin |
| ------------ | -------- |
| Flame Sensor | 27       |
| LED          | 26       |
| Buzzer       | 25       |

---

## 🚀 Working Principle

1. The flame sensor detects infrared radiation emitted by fire.
2. When flame is detected:

   * Sensor outputs LOW signal
   * LED turns ON
   * Buzzer activates
   * Message is sent to IoT Cloud
3. When no flame is detected:

   * LED remains OFF
   * Buzzer remains OFF
   * Status updated as safe

---

## 🔔 Output Behavior

| Condition      | LED | Buzzer | Cloud Status |
| -------------- | --- | ------ | ------------ |
| Flame Detected | ON  | ON     | Alert        |
| No Flame       | OFF | OFF    | Safe         |

---

## ☁️ IoT Integration

* Uses Arduino IoT Cloud for remote monitoring
* Displays real-time flame status


---

## ⚠️ Security Note

The file `thingProperties.h` is not included in this repository as it contains sensitive credentials.

👉 To run this project:

* Create your own Arduino IoT Cloud Thing
* Generate your own `thingProperties.h`

---



## 🚧 Limitations

* Sensitive to ambient light interference
* Limited detection range
* Single-sensor system (not industrial-grade)

---

## 🔮 Future Improvements

* Add gas sensor (MQ-2) for better fire detection
* Send SMS/email alerts
* Integrate mobile app notifications
* Add automatic fire suppression trigger

---



## 🏁 Conclusion

This project demonstrates a simple yet effective IoT-based fire detection system with real-time alert mechanisms. It serves as a strong foundation for building advanced safety systems.

---
