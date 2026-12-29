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

extern "C" hkpCallbackConstraintMotor* sub_140b79e20(hkpCallbackConstraintMotor* a1) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    hkpCallbackConstraintMotor* r = (hkpCallbackConstraintMotor*)o->blockAlloc(0x48);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void* volatile*)r = hkpConstraintMotor_vftable;
    *(void* volatile*)r = hkpLimitedForceConstraintMotor_vftable;
    r->type = (char)a1->type;
    r->minForce = a1->minForce;
    unsigned int v5 = *(unsigned int*)&a1->maxForce;
    *(void* volatile*)r = hkpCallbackConstraintMotor_vftable;
    *(unsigned int*)&r->maxForce = v5;
    r->callbackFunc = a1->callbackFunc;
    r->callbackType = a1->callbackType;
    *(void**)&r->userData0 = (void*)a1->userData0;
    *(void**)&r->userData1 = (void*)a1->userData1;
    *(void**)&r->userData2 = (void*)a1->userData2;
    return r;
}
