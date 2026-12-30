#ifndef SIGNAL_GENERATOR_HPP
#define SIGNAL_GENERATOR_HPP

#include <vector>

namespace commsim {

constexpr double PI = 3.14159265358979323846;

// Generates a sampled sine wave.
// freq: frequency in Hz, amp: amplitude in Volts,
// fs: sampling frequency in Hz, samples: number of samples.
std::vector<double> generateSineWave(double freq, double amp, double fs, int samples);

} // namespace commsim

#endif // SIGNAL_GENERATOR_HPP
