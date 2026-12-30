#ifndef PCM_QUANTIZER_HPP
#define PCM_QUANTIZER_HPP

#include <vector>

namespace commsim {

// Quantizes a signal into discrete PCM levels.
// signal: input samples
// minVal, maxVal: range for quantization
// levels: number of quantization levels (e.g., 256 for 8-bit)
std::vector<int> quantize(const std::vector<double>& signal, double minVal, double maxVal, int levels);

} // namespace commsim

#endif // PCM_QUANTIZER_HPP
