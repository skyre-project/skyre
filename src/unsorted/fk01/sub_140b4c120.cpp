// name: hkpSphereMotion::hkpSphereMotion  // src: GUESS (confidence: high) (takes hkFinishLoadedObjectFlag, sets vtable twice base then derived, writes a float-derived half-wor)
// sub_140b4c120: hkpSphereMotion finish constructor (hkFinishLoadedObjectFlag)
#include "types/hkpMotion.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_1419eb450[];
extern "C" char vtbl_1419eb828[];
extern "C" float DAT_141b5be28;

extern "C" hkpMotion* sub_140b4c120(hkpMotion* self, int flag) {
    *(void**)self = vtbl_1419eb450;
    if (flag != 0) {
        union {
            float f;
            int32_t i;
        } u;
        u.f = kFloat_1_copy10;
        *(int16_t*)&self->pad132 = u.i >> 16;
    }
    *(void**)self = vtbl_1419eb828;
    return self;
}
