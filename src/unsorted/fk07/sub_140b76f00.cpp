// name: hkpHingeLimitsData::hkpHingeLimitsData  // src: GUESS (confidence: high) (source comment names it; sets vtable, default-inits axes to identity and angular limits to ±pi)
// hkpHingeLimitsData constructor
#include "types/hkpHingeLimitsData.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b76f00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpHingeLimitsData at the same offsets
}

extern "C" char vtbl_1419f3930[];

extern "C" void* sub_140b76f00(hkpHingeLimitsData* limitsData /* src: GUESS (low) */) {
    hkpHingeLimitsData* p = limitsData;
    (*(unsigned int*)&p->memSizeAndFlags) = 0x1FFFF;  // src: GUESS (confidence: low) (read off the code: member hkpHingeLimitsData)
    ((*(void**)p)) = vtbl_1419f3930;
    p->userData = 0;
    p->atoms.rotations.type = 4;
    (*(unsigned int*)&p->atoms.angLimit.type) = 0x1000E;
    p->atoms._2dAng.type = 12;

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps((float*)&p->atoms.rotations.rotationA, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationA.col1, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationA.col2, zero);
    _ReadWriteBarrier();
    p->atoms.rotations.rotationA.col0.x = 1.0f;
    p->atoms.rotations.rotationA.col1.y = 1.0f;
    p->atoms.rotations.rotationA.col2.z = 1.0f;

    _mm_store_ps((float*)&p->atoms.rotations.rotationB, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationB.col1, zero);
    _mm_store_ps((float*)&p->atoms.rotations.rotationB.col2, zero);
    _ReadWriteBarrier();
    p->atoms.rotations.rotationB.col0.x = 1.0f;
    p->atoms.rotations.rotationB.col1.y = 1.0f;
    p->atoms.rotations.rotationB.col2.z = 1.0f;

    p->atoms._2dAng.freeRotationAxis = 0;
    p->atoms.angLimit.minAngle = -3.1415927f;
    p->atoms.angLimit.maxAngle = 3.1415927f;
    p->atoms.angLimit.angularLimitsTauFactor = 1.0f;
    return limitsData;
}
