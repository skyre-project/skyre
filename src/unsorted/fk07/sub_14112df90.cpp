// name: hkpMoppDefaultAssembler::getSplitCode  // src: GUESS (confidence: high) (maps a split plane direction to one of thirteen split codes that go to addSplit)
// sub_14112df90: classifies a 3-float direction vector (rdx) against +/-0.1f into codes 0..12
#include <stdint.h>
struct Opaque_14112df90_self;

extern "C" unsigned int sub_14112df90(Opaque_14112df90_self* self, const float* v) {
    (void)self;
    if (v[0] > 0.1f) {
        float z = v[2];
        if (z > 0.1f) {
            float y = v[1];
            if (y > 0.1f)
                return 9;
            if (y < -0.1f)
                return 11;
            return 5;
        }
        float y = v[1];
        if (z < -0.1f) {
            if (y > 0.1f)
                return 10;
            if (y < -0.1f)
                return 12;
            return 6;
        }
        if (y > 0.1f)
            return 7;
        if (y < -0.1f)
            return 8;
        return 0;
    }
    if (v[1] > 0.1f) {
        float z = v[2];
        if (z > 0.1f)
            return 3;
        if (z < -0.1f)
            return 4;
        return 1;
    }
    return 2;
}
