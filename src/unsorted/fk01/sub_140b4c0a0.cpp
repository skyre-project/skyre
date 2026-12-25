// name: hkpFixedRigidMotion::hkpFixedRigidMotion  // src: GUESS (confidence: medium) (finish-flag constructor; writes vtable twice and stores float upper half at +0x132)
// sub_140b4c0a0: hkpFixedRigidMotion serialization finish constructor
#include "types/hkpMotion.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_1419eb450[];
extern "C" char vtbl_1419eb738[];
extern "C" float DAT_141b5be28;

namespace {
union hkHalfConv {
    float f;
    int32_t i;
};
}

extern "C" hkpMotion* sub_140b4c0a0(hkpMotion* self, int finish) {
    *(void**)self = vtbl_1419eb450;
    if (finish) {
        volatile hkHalfConv u;
        u.f = kFloat_1_copy10;
        *(int16_t*)&self->pad132 = u.i >> 16;
    }
    *(void**)self = vtbl_1419eb738;
    return self;
}
