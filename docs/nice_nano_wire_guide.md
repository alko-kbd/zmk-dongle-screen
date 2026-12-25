## Wiring Guide for nice!nano and ProMicro/SuperMini nRF52840

| 1.69" Display | nice!nano Pin |
| ------------- | ------------- |
| VCC           | VCC           |
| GND           | GND           |
| LCD_DIN       | 020           |
| LCD_CLK       | 017           |
| LCD_CS        | 100           |
| LCD_DC        | 024           |
| LCD_RST       | 022           |
| LCD_BL        | 011           |
| TP_SDA        | No Connect    |
| TP_SCL        | No Connect    |
| TP_RST        | No Connect    |
| TP_IRQ        | No Connect    |

| APDS9960 Light Sensor | nice!nano Pin |
| --------------------- | ------------- |
| VIN                   | VCC           |
| 3Vo                   | No Connect    |
| GND                   | GND           |
| SCL                   | 111           |
| SDA                   | 010           |
| INT                   | 009           |

## Installation

Follow README installation and replace `seeeduino_xiao_ble` with `nice_nano_v2` for step 3 in your `build.yaml`.

[3D print rear cap](/docs/3d_files/) modified and tested with SuperMini nRF52840.

- Two versions, with and without reset button.
- 6x6x6mm tactile button used for reset.
- No supports needed.
- Rear cap only. Print the display mount and main body from [Prospector](https://github.com/carrefinho/prospector/tree/main/case).

nice!nano fit untested, might be tight. Would like feedback.
