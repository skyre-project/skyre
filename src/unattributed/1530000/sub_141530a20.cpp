// name: AccumulateVolumetricLighting  // src: GUESS (confidence: medium) (adds twelve weighted floats; Sky blends the volumetric lighting records of current and last weather with it)
// sub_141530a20: 12-float scaled accumulate (dst[i] += scale * src[i])
#include <stddef.h>

extern "C" void sub_141530a20(float* dst /* src: GUESS (medium) */, const float* src /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    for (size_t i = 0; i < 12; ++i) {  // src: GUESS (high)
        dst[i] += scale * src[i];
    }
}
