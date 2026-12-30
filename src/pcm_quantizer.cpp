#include "pcm_quantizer.hpp"

namespace commsim {

std::vector<int> quantize(const std::vector<double>& signal, double minVal, double maxVal, int levels) {
    std::vector<int> q(signal.size());
    if (levels <= 0) return q;

    double step = (maxVal - minVal) / levels;
    for (size_t i = 0; i < signal.size(); ++i) {
        int index = static_cast<int>((signal[i] - minVal) / step);
        if (index < 0) index = 0;
        if (index >= levels) index = levels - 1;
        q[i] = index;
    }
    return q;
}

} // namespace commsim
