################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Primitivas/Motor.c \
../Primitivas/PR_Buzzer.c \
../Primitivas/PR_LCD.c \
../Primitivas/PR_Leds.c \
../Primitivas/PR_TImers.c \
../Primitivas/PR_UART.c 

OBJS += \
./Primitivas/Motor.o \
./Primitivas/PR_Buzzer.o \
./Primitivas/PR_LCD.o \
./Primitivas/PR_Leds.o \
./Primitivas/PR_TImers.o \
./Primitivas/PR_UART.o 

C_DEPS += \
./Primitivas/Motor.d \
./Primitivas/PR_Buzzer.d \
./Primitivas/PR_LCD.d \
./Primitivas/PR_Leds.d \
./Primitivas/PR_TImers.d \
./Primitivas/PR_UART.d 


# Each subdirectory must supply rules for building sources it contributes
Primitivas/%.o: ../Primitivas/%.c Primitivas/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: MCU C Compiler'
	arm-none-eabi-gcc -DDEBUG -D__CODE_RED -DCORE_M0PLUS -D__MTB_BUFFER_SIZE=256 -D__USE_ROMDIVIDE -D__LPC84X__ -D__REDLIB__ -I"C:\Users\nicoa\Documents\MCUXpressoIDE_11.5.1_7266\workspace\TPO_TERMINADO.zip_expanded\TPO\Drivers" -I"C:\Users\nicoa\Documents\MCUXpressoIDE_11.5.1_7266\workspace\TPO_TERMINADO.zip_expanded\TPO\Primitivas" -O0 -fno-common -g3 -Wall -c -fmessage-length=0 -fno-builtin -ffunction-sections -fdata-sections -fmerge-constants -fmacro-prefix-map="$(<D)/"= -mcpu=cortex-m0 -mthumb -fstack-usage -specs=redlib.specs -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@:%.o=%.o)" -MT"$(@:%.o=%.d)" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


