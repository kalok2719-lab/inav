#pragma once

#define TARGET_BOARD_IDENTIFIER "MKF4"
#define USBD_PRODUCT_STRING     "MatekF4"

#define LED0                    PC13
#define LED1                    PA14
#define BEEPER                  PB9
#define BEEPER_INVERTED

// *************** Gyro & ACC (I2C2 on PB10/PB11 OR I2C1 on PB6/PB7) ***************
// Hum I2C1 (PB6=SCL, PB7=SDA) use kar rahe hain jahan tumne wire lagaya hai:
#define USE_I2C
#define USE_I2C_PULLUP
#define USE_I2C_DEVICE_1
#define I2C1_SCL                PB6
#define I2C1_SDA                PB7
#define DEFAULT_I2C_BUS         BUS_I2C1

#define MPU_ADDRESS             0x68
#define USE_IMU_MPU6500
#define MPU6500_I2C_BUS         BUS_I2C1
#define IMU_MPU6500_ALIGN       CW0_DEG

// *************** UART & Serial (Count=8 intact for USB VCP stability) ***************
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

#define USE_SOFTSERIAL1
#define SOFTSERIAL_1_RX_PIN     PA1
#define SOFTSERIAL_1_TX_PIN     PA0

#define USE_SOFTSERIAL2
#define SOFTSERIAL_2_RX_PIN     PA2
#define SOFTSERIAL_2_TX_PIN     PA2

#define SERIAL_PORT_COUNT       8

#define DEFAULT_RX_TYPE         RX_TYPE_SERIAL
#define SERIALRX_PROVIDER       SERIALRX_IBUS
#define SERIALRX_UART           SERIAL_PORT_USART2

// *************** ADC *****************************
#define USE_ADC
#define ADC_INSTANCE            ADC1
#define ADC1_DMA_STREAM         DMA2_Stream0
#define ADC_CHANNEL_1_PIN       PC5
#define ADC_CHANNEL_2_PIN       PC4
#define ADC_CHANNEL_3_PIN       PB1
#define VBAT_ADC_CHANNEL        ADC_CHN_1
#define CURRENT_METER_ADC_CHANNEL ADC_CHN_2
#define RSSI_ADC_CHANNEL        ADC_CHN_3

#define DEFAULT_FEATURES        (FEATURE_VBAT)

#define USE_LED_STRIP
#define WS2811_PIN              PB1

#define TARGET_IO_PORTA         0xffff
#define TARGET_IO_PORTB         0xffff
#define TARGET_IO_PORTC         0xffff
#define TARGET_IO_PORTD         (BIT(2))

#define MAX_PWM_OUTPUT_PORTS    6
