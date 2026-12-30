// name: hkpVelocityConstraintMotor::clone  // src: HAVOK_SDK (vtable slot 0x3 of hkpVelocityConstraintMotor, declared by hkpConstraintMotor: hkpConstraintMotor* clone())
// Allocates and initializes an hkpLimitedForceConstraintMotor (0x30 bytes) from TLS allocator, copying fields from a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpVelocityConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419f3e28[];
extern "C" char DAT_1419f3e50[];
extern "C" char DAT_1419f3fe0[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpVelocityConstraintMotor* sub_140b7a090(hkpVelocityConstraintMotor* src /* src: LE_MAP */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkpVelocityConstraintMotor* result = (hkpVelocityConstraintMotor*)obj->blockAlloc(0x30);
    *(unsigned int*)&result->memSizeAndFlags = 0x1ffff;
    *(void**)result = hkpConstraintMotor_vftable;
    char typeByte = src->type;
    *(void**)result = hkpLimitedForceConstraintMotor_vftable;
    result->type = typeByte;
    result->minForce = src->minForce;
    unsigned int forceBits = *(unsigned int*)&src->maxForce;
    *(void**)result = hkpVelocityConstraintMotor_vftable;
    *(unsigned int*)&result->maxForce = forceBits;
    result->tau = src->tau;
    result->velocityTarget = src->velocityTarget;
    *(char*)&result->useVelocityTargetFromConstraintTargets = src->useVelocityTargetFromConstraintTargets;
    return result;
}
