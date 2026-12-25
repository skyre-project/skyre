// name: ConstructElem34Range  // src: GUESS (confidence: medium) (loops over count elements from a start index, writes default NiPoint3 values and FLT_MAX maxDist)
// sub_141251a00: default-constructs a slice of 0x34-byte elements (4x NiPoint3 + FLT_MAX)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct Elem34 {
    NiPoint3 a;
    NiPoint3 b;
    NiPoint3 c;
    NiPoint3 d;
    uint32_t maxDist;
};
}  // namespace

extern "C" void sub_141251a00(Elem34** arr, uint32_t startIdx, uint32_t count) {
    Elem34* p = *arr + startIdx;
    for (uint32_t i = 0; i < count; ++i, ++p) {
        p->a.x = NiPoint3_INFINITY_POINT3;
        p->a.y = g_ConstructElem34Range_float;
        p->a.z = g_ConstructElem34Range_float_2;
        p->b.x = NiPoint3_INFINITY_POINT3;
        p->b.y = g_ConstructElem34Range_float;
        p->b.z = g_ConstructElem34Range_float_2;
        p->c.x = NiPoint3_INFINITY_POINT3;
        p->c.y = g_ConstructElem34Range_float;
        p->c.z = g_ConstructElem34Range_float_2;
        p->d.x = NiPoint3_INFINITY_POINT3;
        p->d.y = g_ConstructElem34Range_float;
        p->d.z = g_ConstructElem34Range_float_2;
        p->maxDist = 0x7F7FFFFFu;
    }
}
