// name: NormalizeFloatToByteRange  // src: GUESS (confidence: medium) (computes a3-a1/a2-a1 scaled by 255 and truncates to int64; folder gives no class owner)
// sub_140c50200: normalizes a3 in [a1, a2] to [0, 255] and converts to int64
#include <stdint.h>

extern "C" int64_t sub_140c50200(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    return (int64_t)(((value - value0) / (value1 - value0)) * 255.0f);
}
