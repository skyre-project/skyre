// name: hkpPositionConstraintMotor::clone  // src: HAVOK_SDK (vtable slot 0x3 of hkpPositionConstraintMotor, declared by hkpConstraintMotor: hkpConstraintMotor* clone())
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpPositionConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f3e28[];
extern "C" char DAT_1419f3e50[];
extern "C" char DAT_1419f3f10[];

extern "C" hkpPositionConstraintMotor* sub_140b79f00(hkpPositionConstraintMotor* src /* src: LE_MAP */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = value->heap;
    hkpPositionConstraintMotor* result = (hkpPositionConstraintMotor*)mm->blockAlloc(0x30);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkpConstraintMotor_vftable;
    *(void**)result = hkpLimitedForceConstraintMotor_vftable;
    result->type = (unsigned char)src->type;
    result->minForce = src->minForce;
    *(void**)result = hkpPositionConstraintMotor_vftable;
    result->maxForce = src->maxForce;
    result->tau = src->tau;
    result->damping = src->damping;
    result->proportionalRecoveryVelocity = src->proportionalRecoveryVelocity;
    result->constantRecoveryVelocity = src->constantRecoveryVelocity;
    return result;
}
