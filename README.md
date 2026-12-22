 Smart Manhole Alert System

Team T18 | FUSION 2026 - 24 Hours Hardware Hackathon
Name: Shawn Makunya, I AD-C
KPR Institute of Engineering and Technology
Theme 5 - Environment, Water and Waste

Problem
Waste and silt block drains, water backs up in manholes, streets and homes flood, and authorities hear only after complaints. There is no early warning.

 Solution
A smart manhole node that senses rising water, opens a relief valve, and sends an SMS alert to the authority using GSM. No internet needed.

 Components
- ESP32
- 2 Float Sensors (F1 Warning - GPIO 32, F2 Critical - GPIO 33)
- 2-Channel Relay Module
- Solenoid Valve
- GSM Module
- Power Supply 5V / 12V

 Working
- Normal: Both floats open, monitor only
- Warning: F1 closed, solenoid valve opens + Warning SMS
- Critical: F1 and F2 closed, valve stays open + Critical SMS to authority
