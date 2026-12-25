// name: ByteToSignedUnit  // src: GUESS (confidence: low) (no name in the packet; a byte read as a centred fixed-point value)
// sub_1400035a0: reads one byte, centres it on 128 and scales it by 1/128, returning a float in about [-1, 1).
#include "global_names.h"  // global names

extern "C" float DAT_141820e34;  // src: GUESS (confidence: medium) (centre value, 128.0 per the decompiler hint)
extern "C" float DAT_141820e1c;  // src: GUESS (confidence: medium) (scale factor, 1/128 per the decompiler hint)

extern "C" float sub_1400035a0(const unsigned char* value /* src: GUESS (high) */) {
    return ((float)*value - kFloat_128) * kFloat_0p0078125;
}
