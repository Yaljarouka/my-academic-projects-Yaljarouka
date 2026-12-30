#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>
#include <random>

using namespace std;

const double PI = 3.14159265358979323846;

// Generate a sine wave signal
vector<double> generateSineWave(double freq, double amp, double fs, int samples) {
    vector<double> signal(samples);
    for (int i = 0; i < samples; ++i) {
        double t = i / fs;
        signal[i] = amp * sin(2 * PI * freq * t);
    }
    return signal;
}

// Add AWGN (Additive White Gaussian Noise)
vector<double> addAWGN(const vector<double>& signal, double snr_dB) {
    vector<double> noisy = signal;
    double signal_power = 0.0;
    for (double s : signal) signal_power += s * s;
    signal_power /= signal.size();

    double noise_power = signal_power / pow(10.0, snr_dB / 10.0);
    double noise_std = sqrt(noise_power);

    random_device rd;
    mt19937 gen(rd());
    normal_distribution<double> dist(0.0, noise_std);

    for (double& s : noisy) s += dist(gen);
    return noisy;
}

// Quantize to 8-bit PCM
vector<int> quantize(const vector<double>& signal, double minVal, double maxVal, int levels) {
    vector<int> q(signal.size());
    double step = (maxVal - minVal) / levels;
    for (size_t i = 0; i < signal.size(); ++i) {
        int index = static_cast<int>((signal[i] - minVal) / step);
        if (index < 0) index = 0;
        if (index >= levels) index = levels - 1;
        q[i] = index;
    }
    return q;
}

int main() {
    double freq = 50.0;
    double amp = 1.0;
    double fs = 1000.0;
    int samples = 20;
    double snr_dB = 15.0;

    cout << "==================================================\n";
    cout << "  Communications & Electronics Signal Simulator   \n";
    cout << "==================================================\n\n";

    auto clean = generateSineWave(freq, amp, fs, samples);
    auto noisy = addAWGN(clean, snr_dB);
    auto pcm   = quantize(noisy, -1.5, 1.5, 256);

    cout << fixed << setprecision(4);
    cout << "No. | Time(s) | Clean(V) | Noisy(V) | PCM(8-bit)\n";
    cout << "--------------------------------------------------\n";
    for (int i = 0; i < samples; ++i) {
        double t = i / fs;
        cout << setw(3) << i << " | "
             << setw(7) << t << " | "
             << setw(8) << clean[i] << " | "
             << setw(8) << noisy[i] << " | "
             << setw(10) << pcm[i] << "\n";
    }

    cout << "\nSignal generated successfully.\n";
    cout << "Frequency: " << freq << " Hz | Amplitude: " << amp << " V\n";
    cout << "Sampling: " << fs << " Hz | SNR: " << snr_dB << " dB\n";

    return 0;
}
