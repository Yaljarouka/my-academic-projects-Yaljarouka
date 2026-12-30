#include <iostream>
#include <iomanip>
#include "signal_generator.hpp"
#include "awgn_channel.hpp"
#include "pcm_quantizer.hpp"

using namespace commsim;

int main() {
    double freq = 50.0;
    double amp = 1.0;
    double fs = 1000.0;
    int samples = 20;
    double snr_dB = 15.0;

    std::cout << "==================================================\n";
    std::cout << "  Communications & Electronics Signal Simulator   \n";
    std::cout << "==================================================\n\n";

    auto clean = generateSineWave(freq, amp, fs, samples);
    auto noisy = addAWGN(clean, snr_dB);
    auto pcm   = quantize(noisy, -1.5, 1.5, 256);

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "No. | Time(s) | Clean(V) | Noisy(V) | PCM(8-bit)\n";
    std::cout << "--------------------------------------------------\n";
    for (int i = 0; i < samples; ++i) {
        double t = i / fs;
        std::cout << std::setw(3) << i << " | "
                  << std::setw(7) << t << " | "
                  << std::setw(8) << clean[i] << " | "
                  << std::setw(8) << noisy[i] << " | "
                  << std::setw(10) << pcm[i] << "\n";
    }

    std::cout << "\nSignal generated successfully.\n";
    std::cout << "Frequency: " << freq << " Hz | Amplitude: " << amp << " V\n";
    std::cout << "Sampling: " << fs << " Hz | SNR: " << snr_dB << " dB\n";

    return 0;
}
