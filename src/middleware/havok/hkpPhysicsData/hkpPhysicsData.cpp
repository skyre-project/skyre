// hkpPhysicsData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpPhysicsData.h
#include "types/hkpPhysicsData.h"
#include <stdint.h>
extern "C" char vtbl_1419fac20[];

// sub_140ba1a60  name: hkpPhysicsData::hkpPhysicsData  // src: EXE (RTTI hkpPhysicsData; constructor stores vtbl_1419fac20)
// locals: src: GUESS (confidence: high) (named from their use)
// hkpPhysicsData::hkpPhysicsData
void* hkpPhysicsData::Construct_140ba1a60() {
    SKD_FN(140ba1a60);
    hkpPhysicsData* self = (hkpPhysicsData*)this;
    hkpPhysicsData* p = (hkpPhysicsData*)self;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;
    ((*(void**)p)) = vtbl_1419fac20;
    p->systems.data = 0;
    p->systems.size = 0;
    p->systems.capacityAndFlags = 0x80000000u;
    p->worldCinfo = 0;
    return self;
}
