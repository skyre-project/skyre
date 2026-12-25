// name: AccumulateScaledMatrix3x4  // src: GUESS (confidence: low) (12-float loop computes dst[i] += scale*src[i]; 12 floats suggests a 3x4 transform; no callers named)
// sub_141530a20: 12-float scaled accumulate (dst[i] += scale * src[i])
#include <stddef.h>

extern "C" void sub_141530a20(float* dst /* src: GUESS (medium) */, const float* src /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    for (size_t i = 0; i < 12; ++i) {  // src: GUESS (high)
        dst[i] += scale * src[i];
    }
}
