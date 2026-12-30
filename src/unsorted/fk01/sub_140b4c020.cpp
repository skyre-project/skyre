// name: hkpBoxMotion::hkpBoxMotion  // src: GUESS (confidence: high) (sets two successive vtables on `this`, stores a half-float at +0x132 when flag set, matches the stat)
// sub_140b4c020: hkpBoxMotion constructor (inlines hkpMotion base init and hkHalf float-to-half conversion)
#include "types/hkpBoxMotion.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4c020_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4c020_a1 {
    unsigned char _pad_0[0x132];
    unsigned char gravityFactor[0x6];  // 132  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b4c020_a1) == 0x138, "Struct_140b4c020_a1 layout");
}

extern "C" char vtbl_1419eb450[];
extern "C" char vtbl_1419eb900[];
extern "C" float DAT_141b5be28;

namespace {
__forceinline void setHalf(int16_t* dst, float r) {
    int t = *(const int*)&r;
    *dst = t >> 16;
}
}

extern "C" hkpBoxMotion* sub_140b4c020(Struct_140b4c020_a1* self, int flag /* src: GUESS (medium) */) {
    *(void**)self = vtbl_1419eb450;
    _ReadWriteBarrier();
    if (flag) {
        setHalf((int16_t*)&(*(clib::hkHalf*)&self->gravityFactor), kFloat_1_copy10);
    }
    *(void**)self = vtbl_1419eb900;
    return (hkpBoxMotion*)self;
}
