// name: InitElement32Range  // src: GUESS (confidence: low) (loops over count elements from *arr+startIdx, storing default vector from globals and zeroing pointe)
// Array element initializer for 32-byte elements (NiPoint3 + pointer + uint32).
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Elem32 {
    float x;
    float y;
    float z;
    uint32_t pad0C;
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1C;
};
}  // namespace

extern "C" void sub_140857fd0(Elem32** arr, uint32_t startIdx, uint32_t count) {
    Elem32* p = *arr + startIdx;
    if (count) {
        size_t n = count;
        do {
            p->x = NiPoint3_ZERO;
            p->y = g_HighProcessData_ctor_float;
            p->z = g_HighProcessData_ctor_float_2;
            p->f18 = 0;
            p->f10 = 0;
            ++p;
            --n;
        } while (n);
    }
}
