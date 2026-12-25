// name: QuantizeFloatToU16Range  // src: GUESS (confidence: medium) (computes a3-a1/a2-a1 scaled by 65535, a range-to-uint16 quantization; no named callers)
// Normalizes a3 in [a1, a2] and scales to 65535 as a 64-bit integer.
#include <stdint.h>

extern "C" int64_t sub_140c50220(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    return (int64_t)(((value - value0) / (value1 - value0)) * 65535.0f);
}
