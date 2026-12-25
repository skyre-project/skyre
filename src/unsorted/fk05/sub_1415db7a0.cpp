// name: DequantizeBlock64  // src: GUESS (confidence: medium) (multiplies 64 int16 coefficients in place by a 64-byte quant table, a DCT-style block dequantization)
// sub_1415db7a0: 64-element in-place dequantization (int16_t[64] *= uint8_t[64])
#include <stdint.h>

extern "C" void sub_1415db7a0(int16_t* dst, const uint8_t* quant) {
    for (int i = 0; i < 64; ++i) {
        dst[i] = dst[i] * quant[i];
    }
}
