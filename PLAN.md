# Embedded from the beginning: plan to interview-ready by April 2027

Goal: defend every embedded resume bullet line by line, and answer the question bank.
Rule: you type all the code. Claude explains, reviews and quizzes.
Budget: about 10 hours a week. Working deadline: end of March.
Every exercise ends with code that compiles, runs, and has corner-case tests.

## Stage 0: Foundations (now to Jan 4)
- C refresher: pointers, bitwise operators, `volatile`, structs, endianness
- Read and write a memory-mapped address; explain the HAL toggle function
- Blink LD2 with registers only, found in RM0368 unaided
- Start-up before `main`: vector table, reset handler, `.data`, `.bss`, linker script
- Where globals, statics, stack and heap live in memory
- Write an interrupt handler from a blank C file (timer delay)
- UART driver with interrupts and a heapless byte ring buffer

## Stage 1: Rebuild the Exia firmware in miniature (January)
- Serialize a struct across unknown endianness, with a round-trip test
- Command protocol: framing, CRC, parser as explicit state transition functions
- Heartbeat, failsafe timeout, manual vs autonomous arbitration
- Measure the failsafe reaction time on a logic analyzer
- PWM output driving a servo

## Stage 2: Sensors and RTOS (February)
- IMU driver over I2C from the datasheet, then one SPI device
- I2C experiments: pull-up value vs rise time, open-drain vs push-pull
- Port to FreeRTOS: tasks, queues, mutex vs semaphore, priority inheritance
- Explain interrupt handling and a context switch step by step
- For each bus: break it on purpose and capture how it fails

## Stage 3: Motors, CAN and design (March)
- Two-board CAN network (needs a second Nucleo with CAN)
- Encoder reading and a PID velocity loop on a DC motor
- Design answers on paper: over-the-air update with rollback, secure boot
- Rigor pass: host unit tests, fault injection, README, demo video

## Every week, alongside
- One coding problem a day in C++ (about 100 of the NeetCode 150)
- Bit drills from the bank: reverse bits, nibble swaps, replace a bit field
- By hand in C: linked list, merge sorted lists, `memcpy`, allocator over a static array, `aligned_malloc`
- One timed question from the bank, typed and run, not just read
- Hardware basics, 30 minutes: pull-ups, decoupling, driving an LED or relay, level shifter, scope bandwidth

## Application answers to draft
- Zipline LTC2944 register question, worked from the datasheet
- Two embedded projects in three sentences each
- Hardware project story: contribution, challenge, how the fix was verified
- Why Figure, why humanoid robots

## Not covering unless a company calls for it
- Power electronics depth, PCB layout and routing (hardware roles)
- Rust, Kalman filter take-home, embedded Linux scheduling beyond the basics

## Checkpoints
- End of each stage: Claude quizzes you from the bank; move on when you can explain it
- If behind: cut the PID motor first, never CAN or the rigor pass
- Stretch after April: FOC brushless motor controller

## Parts to order now
- Logic analyzer, hobby servo, MPU6050 breakout, assorted resistors
- DC motor with encoder and H-bridge
- NUCLEO-F446RE and two CAN transceivers (confirm CAN in the datasheet)
