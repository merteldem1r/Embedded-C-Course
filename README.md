# Embedded C Course

My work and notes while following the Udemy course
[Microcontroller Embedded C Programming: Absolute Beginners](https://www.udemy.com/course/microcontroller-embedded-c-programming/)
by FastBit Embedded Brain Academy.

Original course source code: [niekiran/Embedded-C](https://github.com/niekiran/Embedded-C)

## Tools

- STM32CubeIDE
- Board: STM32F407 Discovery (STM32F407G-DISC1)

## Structure

```
my_workspace/        # My own exercises (STM32CubeIDE workspace)
  host/              # Plain C programs that run on the PC
  target/            # Programs that run on the STM32 board
instructor/          # Instructor's reference projects from the course
```

## Usage

1. Open STM32CubeIDE and select `my_workspace/host` or `my_workspace/target` as the workspace.
2. `File > Import > Existing Projects into Workspace` and pick the project folder.
3. Build and run / debug.
