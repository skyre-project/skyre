// name: hkpCallbackConstraintMotor::clone  // src: HAVOK_SDK (vtable slot 0x3 of hkpCallbackConstraintMotor, declared by hkpConstraintMotor: hkpConstraintMotor* clone())
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpCallbackConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f3e28[];
extern "C" char DAT_1419f3e50[];
extern "C" char DAT_1419f3e78[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpCallbackConstraintMotor* sub_140b79e20(hkpCallbackConstraintMotor* src /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    hkpCallbackConstraintMotor* r = (hkpCallbackConstraintMotor*)o->blockAlloc(0x48);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void* volatile*)r = hkpConstraintMotor_vftable;
    *(void* volatile*)r = hkpLimitedForceConstraintMotor_vftable;
    r->type = (char)src->type;
    r->minForce = src->minForce;
    unsigned int forceBits = *(unsigned int*)&src->maxForce;
    *(void* volatile*)r = hkpCallbackConstraintMotor_vftable;
    *(unsigned int*)&r->maxForce = forceBits;
    r->callbackFunc = src->callbackFunc;
    r->callbackType = src->callbackType;
    *(void**)&r->userData0 = (void*)src->userData0;
    *(void**)&r->userData1 = (void*)src->userData1;
    *(void**)&r->userData2 = (void*)src->userData2;
    return r;
}
