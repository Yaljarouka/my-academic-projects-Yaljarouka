#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "=== Signal Processor: Sine Wave Generator ===\n";
    double freq = 50.0;   // Hz
    double amp = 1.0;     // Volts
    double fs = 1000.0;   // Sampling frequency (Hz)
    int samples = 10;

    for (int i = 0; i < samples; i++) {
        double t = i / fs;
        double value = amp * sin(2 * M_PI * freq * t);
        cout << "Sample " << i << " | t=" << t << "s | V=" << value << " V\n";
    }
    return 0;
}
