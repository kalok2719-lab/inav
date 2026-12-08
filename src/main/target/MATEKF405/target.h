#pragma once

#define TARGET_BOARD_IDENTIFIER "MKF4"
#define USBD_PRODUCT_STRING     "MatekF4"

#define LED0                    PC13
#define LED0_INVERTED

#define BEEPER                  PB9
#define BEEPER_INVERTED

// *************** Gyro & ACC (I2C2 on PB10/PB11) **********************
#define USE_I2C
#define USE_I2C_DEVICE_2
#define I2C2_SCL                PB10
#define I2C2_SDA                PB11
#define DEFAULT_I2C_BUS         BUS_I2C2

#define USE_IMU_MPU6050
#define MPU6050_I2C_BUS         BUS_I2C2
#define IMU_MPU6050_ALIGN       CW0_DEG

#define USE_IMU_MPU6500
#define MPU6500_I2C_BUS         BUS_I2C2
#define IMU_MPU6500_ALIGN       CW0_DEG

// *************** Baro (I2C2) **********************
#define USE_BARO
#define BARO_I2C_BUS            BUS_I2C2
#define USE_BARO_BMP280
#define USE_BARO_BMP085

// *************** UART & USB VCP *******************
#define USE_VCP

#define USE_UART1
#define UART1_RX_PIN            PB7
#define UART1_TX_PIN            PB6

#define USE_UART2
#define UART2_RX_PIN            PA3
#define UART2_TX_PIN            PA2

#define USE_UART4
#define UART4_RX_PIN            PA1
#define UART4_TX_PIN            PA0

#define USE_UART6
#define UART6_RX_PIN            PC7
#define UART6_TX_PIN            PC6

#define SERIAL_PORT_COUNT       5

// *************** RX (PPM / iBUS / SBUS) ***********
#define USE_RX_PPM
#define DEFAULT_RX_TYPE         RX_TYPE_SERIAL
#define SERIALRX_PROVIDER       SERIALRX_IBUS
#define SERIALRX_UART           SERIAL_PORT_USART2

// *************** ADC *****************************
#define USE_ADC
#define ADC_INSTANCE                ADC1
#define ADC1_DMA_STREAM             DMA2_Stream0
#define ADC_CHANNEL_1_PIN           PC4
#define ADC_CHANNEL_2_PIN           PC5
#define ADC_CHANNEL_3_PIN           PB0
#define VBAT_ADC_CHANNEL            ADC_CHN_1
#define CURRENT_METER_ADC_CHANNEL   ADC_CHN_2
#define RSSI_ADC_CHANNEL            ADC_CHN_3

#define DEFAULT_FEATURES        (FEATURE_VBAT | FEATURE_TELEMETRY)

#define USE_LED_STRIP
#define WS2811_PIN              PB1

#define TARGET_IO_PORTA         0xffff
#define TARGET_IO_PORTB         0xffff
#define TARGET_IO_PORTC         0xffff
#define TARGET_IO_PORTD         (BIT(2))

#define USE_DSHOT
#define MAX_PWM_OUTPUT_PORTS    6
