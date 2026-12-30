#include "signal_generator.hpp"
#include <cmath>

namespace commsim {

std::vector<double> generateSineWave(double freq, double amp, double fs, int samples) {
    std::vector<double> signal(samples);
    for (int i = 0; i < samples; ++i) {
        double t = i / fs;
        signal[i] = amp * std::sin(2.0 * PI * freq * t);
    }
    return signal;
}

} // namespace commsim
