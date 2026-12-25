// name: ReadScaledInt16  // src: GUESS (confidence: medium) (only the 16-byte body is known; it reads a signed 16-bit value and scales it to a float in about -1..1)
// sub_140003590: reads a signed 16-bit value at the pointer, converts it to float and multiplies it by the constant at DAT_1419eb3a8 (about 1/32768).
#include "global_names.h"  // global names

extern "C" float DAT_1419eb3a8;  // src: GUESS (confidence: medium) (scale factor, about 1/32768 = 0.000030517578)

extern "C" float sub_140003590(const short* sample /* src: GUESS (high) */) {
    return static_cast<float>(*sample) * kFloat_3p051758em5;
}
