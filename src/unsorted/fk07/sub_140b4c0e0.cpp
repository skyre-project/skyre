// name: hkpKeyframedRigidMotion::hkpKeyframedRigidMotion  // src: GUESS (confidence: medium) (sets vtable to base then derived, stores half-float constant at +0x132 when flag set, returns this)
// sub_140b4c0e0: hkpKeyframedRigidMotion finish-constructor (inlined hkpMotion base + hkHalf store)
#include "types/hkpKeyframedRigidMotion.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char vtbl_1419eb450[];
extern "C" char vtbl_1419eb528[];
extern "C" float DAT_141b5be28;

extern "C" hkpKeyframedRigidMotion* sub_140b4c0e0(hkpKeyframedRigidMotion* motion /* src: GUESS (low) */, int patchFlag /* src: GUESS (low) */) {
    *(void**)motion = vtbl_1419eb450;
    if (patchFlag) {
        float r = kFloat_1_copy10;
        int t = *(volatile int*)&r;
        *(int16_t*)&motion->pad132 = t >> 16;
    }
    *(void**)motion = vtbl_1419eb528;
    return motion;
}
