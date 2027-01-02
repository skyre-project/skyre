// name: hkpShapePhantom::calcAabb  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpPhantom; Havok's name for it; CommonLib: CalcAabb)
// sub_140b66020: computes scaled float from [rcx+0x10]->[+0xc8]->[+0x10] and tail-calls vfunc +0x38 on [rcx+0x20]
#include "types/hkAabb.h"
#include "types/hkpShapePhantom.h"
#include "types/hkpShape.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldObject.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_141b5be14;

extern "C" uint64_t sub_140b66020(hkpWorldObject* self, hkAabb* aabbOut /* src: LE_MAP */) {
    hkpWorld* p = self->world;
    float v;
    if (p) {
        hkpProcessCollisionInput* sub = p->collisionInput;
        v = sub->tolerance * kFloat_0p5_copy3;
    } else {
        v = 0.0f;
    }
    hkpShape* target = self->collidable.shape;
    return ((uint64_t (*)(void*, void*, float, void*))(*(hkpShape_vtbl**)target)->getAabbImpl)(target, (unsigned char*)&((hkpShapePhantom*)self)->motionState, v, aabbOut);
}
