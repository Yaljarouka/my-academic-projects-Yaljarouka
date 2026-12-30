# Communications & Electronics Engineering Projects

A collection of academic and personal C++ projects focused on signal processing, communication systems, and electronics simulation.

## 📂 Projects

### 1. Signal Communication Simulator (signal-comm-simulator.cpp)
Simulates a complete basic communication chain:
- Signal Generation: Sine wave generator with configurable frequency and amplitude.
- Channel Noise: Adds Additive White Gaussian Noise (AWGN) based on a target SNR.
- ADC Simulation: 8-bit PCM quantization of the noisy signal.

How to run:
g++ signal-comm-simulator.cpp -o simulator
./simulator
Sample Output:
No. | Time(s) | Clean(V) | Noisy(V) | PCM(8-bit)
--------------------------------------------------
  0 |  0.0000 |   0.0000 |   0.0123 |        128
  1 |  0.0010 |   0.3090 |   0.2984 |        153
...
### 2. Signal Processor (signal-processor.cpp)
A lightweight sine wave generator demonstrating basic sampling and signal output.

## 🛠️ Technologies
- Language: C++ (C++11 or later)
- Libraries: Standard Library only (<cmath>, <random>, <vector>, <iomanip>)
- Compiler: GCC / MSVC / Clang

## 🎯 Purpose
These projects are part of my academic work in Communications and Electronics Engineering at Latakia University, Syria. They are intended for learning, coursework, and collaboration.

## 📄 License
This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.
