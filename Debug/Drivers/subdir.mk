################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Drivers/DR_GPIO.c \
../Drivers/DR_Init.c \
../Drivers/DR_LCD.c \
../Drivers/DR_UART.c \
../Drivers/DR_servo.c \
../Drivers/Systick.c 

OBJS += \
./Drivers/DR_GPIO.o \
./Drivers/DR_Init.o \
./Drivers/DR_LCD.o \
./Drivers/DR_UART.o \
./Drivers/DR_servo.o \
./Drivers/Systick.o 

C_DEPS += \
./Drivers/DR_GPIO.d \
./Drivers/DR_Init.d \
./Drivers/DR_LCD.d \
./Drivers/DR_UART.d \
./Drivers/DR_servo.d \
./Drivers/Systick.d 


# Each subdirectory must supply rules for building sources it contributes
Drivers/%.o: ../Drivers/%.c Drivers/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: MCU C Compiler'
	arm-none-eabi-gcc -DDEBUG -D__CODE_RED -DCORE_M0PLUS -D__MTB_BUFFER_SIZE=256 -D__USE_ROMDIVIDE -D__LPC84X__ -D__REDLIB__ -I"C:\Users\nicoa\Documents\MCUXpressoIDE_11.5.1_7266\workspace\TPO_TERMINADO.zip_expanded\TPO\Drivers" -I"C:\Users\nicoa\Documents\MCUXpressoIDE_11.5.1_7266\workspace\TPO_TERMINADO.zip_expanded\TPO\Primitivas" -O0 -fno-common -g3 -Wall -c -fmessage-length=0 -fno-builtin -ffunction-sections -fdata-sections -fmerge-constants -fmacro-prefix-map="$(<D)/"= -mcpu=cortex-m0 -mthumb -fstack-usage -specs=redlib.specs -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@:%.o=%.o)" -MT"$(@:%.o=%.d)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


