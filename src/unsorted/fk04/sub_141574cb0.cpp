// name: ConstructDefaultVec4Range  // src: GUESS (confidence: low) (loops count times from base+start, writing xyz from global defaults and zeroing w)
// sub_141574cb0: default-constructs a range of 16-byte array elements from global float defaults.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Elem16 {
    float x;
    float y;
    float z;
    uint32_t w;
};
}

extern "C" void sub_141574cb0(Elem16** base, uint32_t start, uint32_t count) {
    Elem16* p = *base + start;
    if (count) {
        size_t n = count;
        do {
            p->x = NiPoint3_ZERO;
            p->y = g_HighProcessData_ctor_float;
            p->z = g_HighProcessData_ctor_float_2;
            p->w = 0;
            ++p;
            --n;
        } while (n);
    }
}
