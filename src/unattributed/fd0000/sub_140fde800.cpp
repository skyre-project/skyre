// name: ConvertFloatToHalfFloat  // src: GUESS (confidence: medium) (Packs a float into 16-bit half-precision with sign, clamp, subnormal and round-to-even handling; a d)
// sub_140fde800: convert 32-bit float to 16-bit half-precision float
#include <stdint.h>

extern "C" uint16_t sub_140fde800(float value /* src: GUESS (high) */) {
    uint32_t bits = *(uint32_t*)&value;  // src: GUESS (high)
    uint32_t sign = (bits >> 16) & 0x8000;  // src: GUESS (high)
    uint32_t abs_bits = bits & 0x7FFFFFFF;  // src: GUESS (high)

    // Magnitude above the largest half-float (or NaN/Inf): clamp to Inf or NaN.
    if (abs_bits > 0x477FE000) {
        bool has_mant = (abs_bits & 0x7FFFFF) != 0;  // src: GUESS (medium)
        bool is_nan_exp = (abs_bits & 0x7F800000) == 0x7F800000;  // src: GUESS (medium)
        uint16_t res = (has_mant & is_nan_exp) ? 0x7FFF : 0x7C00;  // src: GUESS (medium)
        return res | sign;
    }

    if (!abs_bits) {
        return sign;
    }

    uint32_t val;  // src: GUESS (low)
    if (abs_bits < 0x38800000) {
        // Subnormal half-float range: shift the mantissa with the implicit bit set.
        uint32_t shift = 0x71 - (abs_bits >> 23);  // src: GUESS (medium)
        val = ((abs_bits & 0x7FFFFF) | 0x800000) >> shift;
    } else {
        val = abs_bits + 0xC8000000;
    }

    // Round to nearest even on the 13 dropped bits.
    uint32_t round_bit = (val >> 13) & 1;  // src: GUESS (medium)
    uint32_t rounded = (val + 0xFFF + round_bit) >> 13;  // src: GUESS (medium)
    return (rounded & 0x7FFF) | sign;
}
