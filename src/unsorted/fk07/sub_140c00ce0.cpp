// name: QuantizeFloatTo16Bit  // src: GUESS (confidence: medium) (maps val - min/range to 0..65535 and truncates to int64)
// sub_140c00ce0: normalize float by (val - range[0]) / range[1], scale by 65535.0f, truncate to int64
#include <stdint.h>

extern "C" int64_t sub_140c00ce0(float value /* src: GUESS (low) */, const float* range /* src: GUESS (medium) */) {
    return (int64_t)(((value - range[0]) / range[1]) * 65535.0f);
}
