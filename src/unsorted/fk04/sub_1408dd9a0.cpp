// name: CombatPathT::InitElementRange  // src: GUESS (confidence: medium) (loops over count 0x20 elements from base+startIdx, writes NiPoint3 defaults and zeroes ptr10, return)
// sub_1408dd9a0: default-initializes a run of 0x20-byte array elements (NiPoint3 + pointer)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {
struct Elem20 {
    float x;
    float y;
    float z;
    uint32_t pad0C;
    uint64_t ptr10;
    uint64_t unk18;
};
}  // namespace

extern "C" Elem20* sub_1408dd9a0(Elem20** base, uint32_t startIdx, uint32_t count) {
    Elem20* p = *base + startIdx;
    if (count) {
        size_t n = count;
        do {
            p->x = NiPoint3_ZERO;
            p->y = g_HighProcessData_ctor_float;
            p->z = g_HighProcessData_ctor_float_2;
            p->ptr10 = 0;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
