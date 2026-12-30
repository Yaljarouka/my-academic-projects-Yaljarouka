#ifndef AWGN_CHANNEL_HPP
#define AWGN_CHANNEL_HPP

#include <vector>

namespace commsim {

// Adds Additive White Gaussian Noise (AWGN) to a signal.
// signal: input samples
// snr_dB: target Signal-to-Noise Ratio in decibels
// returns: noisy signal
std::vector<double> addAWGN(const std::vector<double>& signal, double snr_dB);

} // namespace commsim

#endif // AWGN_CHANNEL_HPP
