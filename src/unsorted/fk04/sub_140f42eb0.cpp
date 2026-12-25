// name: NiBoxBV_AreBoxesEqual  // src: GUESS (confidence: high) (compares centre, axes and extents of two boxes; NiBoxBV::operator== uses it)
// sub_140f42eb0: compares two 15-float transform structures for equality
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct TransformData {
    float v0[3];
    float m[3][3];
    float v1[3];
};
}

extern "C" bool sub_140f42eb0(const TransformData* object /* src: GUESS (low) */, const TransformData* other /* src: GUESS (low) */) {
    if (object->v0[0] == other->v0[0] && object->v0[1] == other->v0[1] && object->v0[2] == other->v0[2]) {
        for (s64 i = 0; i < 3; ++i) {
            if (object->m[i][0] != other->m[i][0] ||
                object->m[i][1] != other->m[i][1] ||
                object->m[i][2] != other->m[i][2] ||
                object->v1[i] != other->v1[i]) {
                return false;
            }
        }
        return true;
    }
    return false;
}
