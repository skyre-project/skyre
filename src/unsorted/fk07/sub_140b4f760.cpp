// name: hkpPrismaticConstraintData::hkpPrismaticConstraintData  // src: GUESS (confidence: high) (writes vtable at offset 0, initializes many fields and returns self; the comment also names it)
// sub_140b4f760: hkpPrismaticConstraintData::hkpPrismaticConstraintData
#include "types/hkpPrismaticConstraintData.h"
#include <intrin.h>
#include <stdint.h>

extern "C" char vtbl_1419ebe48[];

extern "C" void* sub_140b4f760(hkpPrismaticConstraintData* self) {  // src: GUESS (confidence: low) (read off the code: self -> hkpPrismaticConstraintData)
    hkpPrismaticConstraintData* p = self;

    *(unsigned int*)&p->memSizeAndFlags = 0x1FFFF;  // src: GUESS (confidence: low) (read off the code: member hkpPrismaticConstraintData)
    ((*(void**)p)) = vtbl_1419ebe48;
    p->userData = 0;
    p->atoms.transforms.type = 2;

    p->atoms.motor.type = 0x0B;
    p->atoms.motor.isEnabled = 1;
    *reinterpret_cast<uint64_t*>((char*)&p->atoms.motor.initializedOffset) = 0;
    *(unsigned long long*)&p->atoms.friction.type = 0x1000A;
    (*(unsigned int*)&p->atoms.ang.type) = 0x300000D;
    p->atoms.lin0.type = 7;
    p->atoms.lin1.type = 7;
    p->atoms.linLimit.type = 9;
    _ReadWriteBarrier();

    __m128 zero = _mm_setzero_ps();
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformA), zero);
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformA.rotation.col1), zero);
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformA.rotation.col2), zero);
    _ReadWriteBarrier();
    p->atoms.transforms.transformA.rotation.col0.x = 1.0f;
    p->atoms.transforms.transformA.rotation.col1.y = 1.0f;
    p->atoms.transforms.transformA.rotation.col2.z = 1.0f;
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformA.translation), zero);

    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformB), zero);
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformB.rotation.col1), zero);
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformB.rotation.col2), zero);
    _ReadWriteBarrier();
    p->atoms.transforms.transformB.rotation.col0.x = 1.0f;
    p->atoms.transforms.transformB.rotation.col1.y = 1.0f;
    p->atoms.transforms.transformB.rotation.col2.z = 1.0f;
    _mm_store_ps(reinterpret_cast<float*>((char*)&p->atoms.transforms.transformB.translation), zero);

    p->atoms.linLimit.min = -3.40282e38f;
    p->atoms.linLimit.max = 3.40282e38f;
    p->atoms.linLimit.axisIndex = 0;
    *reinterpret_cast<uint32_t*>((char*)&p->atoms.motor.isEnabled) = 0x400000;
    p->atoms.motor.previousTargetPositionOffset = 0x44;
    p->atoms.motor.motor = 0;
    p->atoms.lin0.axisIndex = 1;
    p->atoms.lin1.axisIndex = 2;

    return self;
}
