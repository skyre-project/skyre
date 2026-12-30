// name: NormalizeValueWithDeadZone  // src: GUESS (confidence: low) (signed piecewise-linear remap of value against two thresholds at data+0x20/+0x24; deadzone-style cur)
// sub_14120f660: piecewise-linear float normalization against [rdx+0x20, rdx+0x24]
#include <math.h>

namespace {
// Struct_14120f660_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120f660_data {
    unsigned char _pad_0[0x20];
    float low;                        // 20  src: GUESS (low)
    float high;                        // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_14120f660_data) == 0x28, "Struct_14120f660_data layout");
}

extern "C" float sub_14120f660(float val, const Struct_14120f660_data* data) {
    float sign = (val < 0.0f) ? -1.0f : 1.0f;
    float absVal = fabsf(val);
    float low = data->low;
    float high = data->high;

    if (absVal <= low) {
        if (low > 0.0f) {
            return (absVal * sign) / low;
        }
        return 0.0f;
    }

    if (absVal >= high) {
        if (high > 0.0f) {
            return ((absVal / high) + 1.0f) * sign;
        }
        return 0.0f;
    }

    float diff = high - low;
    if (diff > 0.0f) {
        return (((absVal - low) / diff) + 1.0f) * sign;
    }
    return low * sign;
}
