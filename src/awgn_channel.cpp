#include "awgn_channel.hpp"
#include <cmath>
#include <random>
#include <numeric>

namespace commsim {

std::vector<double> addAWGN(const std::vector<double>& signal, double snr_dB) {
    std::vector<double> noisy = signal;
    if (signal.empty()) return noisy;

    // Compute signal power
    double signal_power = 0.0;
    for (double s : signal) signal_power += s * s;
    signal_power /= signal.size();

    // Compute noise power from SNR (dB)
    double noise_power = signal_power / std::pow(10.0, snr_dB / 10.0);
    double noise_std = std::sqrt(noise_power);

    // Generate Gaussian noise
    std::random_device rd;
    std::mt19937 gen(rd());
    std::normal_distribution<double> dist(0.0, noise_std);

    for (double& s : noisy) {
        s += dist(gen);
    }
    return noisy;
}

} // namespace commsim
