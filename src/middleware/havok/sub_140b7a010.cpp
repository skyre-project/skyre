// name: hkpSpringDamperConstraintMotor::clone  // src: HAVOK_SDK (vtable slot 0x3 of hkpSpringDamperConstraintMotor, declared by hkpConstraintMotor: hkpConstraintMotor* clone())
// sub_140b7a010: TLS-allocate hkpLimitedForceConstraintMotor-family object (0x28 bytes) and copy motor fields from arg.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSpringDamperConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f3e28[];
extern "C" char DAT_1419f3e50[];
extern "C" char DAT_1419f3f78[];

extern "C" hkpSpringDamperConstraintMotor* sub_140b7a010(hkpSpringDamperConstraintMotor* a1 /* src: LE_MAP */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    hkpSpringDamperConstraintMotor* r = (hkpSpringDamperConstraintMotor*)alloc->blockAlloc(0x28);
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    *(void* volatile*)r = hkpConstraintMotor_vftable;
    *(void* volatile*)r = hkpLimitedForceConstraintMotor_vftable;
    char c = a1->type;
    *(void* volatile*)r = hkpSpringDamperConstraintMotor_vftable;
    r->type = c;
    r->minForce = a1->minForce;
    unsigned int v = *(unsigned int*)&a1->maxForce;
    *(unsigned int*)&r->maxForce = v;
    r->springConstant = a1->springConstant;
    r->springDamping = a1->springDamping;
    return r;
}
