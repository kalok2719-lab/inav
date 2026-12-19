#pragma once

#define TARGET_BOARD_IDENTIFIER "SB43"
#define USBD_PRODUCT_STRING  "SpeedyBeeF405V3"

/*** Indicators ***/
#define LED0                    PC8
#define BEEPER                  PC5
#define BEEPER_INVERTED

// *************** UART *****************************
#define USB_IO
#define USE_VCP

#define USE_UART1
#define UART1_RX_PIN            PA10
#define UART1_TX_PIN            PA9

#define USE_UART2
#define UART2_RX_PIN            PA3
#define UART2_TX_PIN            PA2

#define USE_UART3
#define UART3_RX_PIN            PC11
#define UART3_TX_PIN            PC10

#define USE_UART4
#define UART4_RX_PIN            PA1
#define UART4_TX_PIN            PA0

#define USE_UART5
#define UART5_RX_PIN            PD2
#define UART5_TX_PIN            PC12

#define USE_UART6
#define UART6_RX_PIN            PC7
#define UART6_TX_PIN            PC6

#define SERIAL_PORT_COUNT       7

// *************** Gyro & ACC (BMI160 on SPI2) ******
#define USE_TARGET_IMU_HARDWARE_DESCRIPTORS

#define USE_SPI
#define USE_SPI_DEVICE_2
#define SPI2_SCK_PIN            PB13
#define SPI2_MISO_PIN           PC2     // SAD / MISO
#define SPI2_MOSI_PIN           PC3     // SDA / MOSI

#define USE_IMU_BMI160
#define IMU_BMI160_ALIGN        CW0_DEG
#define BMI160_SPI_BUS          BUS_SPI2
#define BMI160_CS_PIN           PB12

// *************** I2C (Baro & Mag) *****************
#define USE_I2C
#define DEFAULT_I2C_BUS         BUS_I2C2

#define USE_I2C_DEVICE_2
#define I2C2_SCL                PB10
#define I2C2_SDA                PB11

// Baro
#define USE_BARO
#define USE_BARO_BMP280
#define USE_BARO_MS5611
#define USE_BARO_DPS310
#define USE_BARO_SPL06
#define BARO_I2C_BUS            BUS_I2C2

// Mag
#define USE_MAG
#define MAG_I2C_BUS             BUS_I2C2
#define USE_MAG_ALL

// *************** OSD ******************************
#define USE_OSD
#define USE_MAX7456
#define MAX7456_SPI_BUS         BUS_SPI2
#define MAX7456_CS_PIN          PC1

// *************** ADC (PC1, PC2 freed for SPI2/OSD) **
#define USE_ADC
#define ADC_CHANNEL_1_PIN       PC0
#define VBAT_ADC_CHANNEL        ADC_CHN_1

// *************** LED ******************************
#define USE_LED_STRIP
#define WS2811_PIN              PC9

// *************** Misc *****************************
#define USE_RANGEFINDER
#define USE_RANGEFINDER_MSP
#define USE_OPFLOW
#define USE_OPFLOW_MSP

#define TEMPERATURE_I2C_BUS     BUS_I2C2
#define PITOT_I2C_BUS           BUS_I2C2
#define RANGEFINDER_I2C_BUS     BUS_I2C2

#define DEFAULT_FEATURES        (FEATURE_TX_PROF_SEL | FEATURE_TELEMETRY | FEATURE_VBAT | FEATURE_OSD)
#define USE_DSHOT
#define USE_DSHOT_DMAR
#define USE_SERIAL_4WAY_BLHELI_INTERFACE

#define DEFAULT_RX_TYPE         RX_TYPE_SERIAL
#define SERIALRX_PROVIDER       SERIALRX_SBUS

#define MAX_PWM_OUTPUT_PORTS    9
#define CURRENT_METER_SCALE     386

#define TARGET_IO_PORTA         0xffff
#define TARGET_IO_PORTB         0xffff
#define TARGET_IO_PORTC         0xffff
#define TARGET_IO_PORTD         (BIT(2))
