// name: Min  // src: GUESS (confidence: high) (the smaller number of each pair)
// The smaller of two vectors, component by component.
#include "types/_hk.h"
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_ctor(clib::hkVector4f* self, float x, float y, float z, float w);  // 140cb1e40: the constructor
extern "C" float hkaNURBS_ControlPoint_at_b2080(const clib::hkVector4f* self, int index);  // 140cb2080: operator[]
extern "C" float* hkaNURBS_ControlPoint_at_b2090(clib::hkVector4f* self, int index);  // 140cb2090: operator[]

extern "C" clib::hkVector4f* sub_140cb2600(clib::hkVector4f* result, const clib::hkVector4f* a, const clib::hkVector4f* b) {
    hkaNURBS_ControlPoint_ctor(result, 0.0f, 0.0f, 0.0f, 0.0f);
    for (int i = 0; i < 4; ++i) {
        const float valueOfA = hkaNURBS_ControlPoint_at_b2080(a, i);
        const bool takeB = valueOfA >= hkaNURBS_ControlPoint_at_b2080(b, i);
        const float smaller = hkaNURBS_ControlPoint_at_b2080(takeB ? b : a, i);
        *hkaNURBS_ControlPoint_at_b2090(result, i) = smaller;
    }
    return result;
}
