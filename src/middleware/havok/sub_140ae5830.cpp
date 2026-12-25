// name: hkbTransformVectorModifier::~hkbTransformVectorModifier  // src: EXE (RTTI: slot 0 of hkbTransformVectorModifier's vtable, the deleting destructor)
// sub_140ae5830: releases sub-object at +0x38, runs sub_140ad1a70, then flag-driven dispatch (TLS vtable call or sub_141177a80).
#include "types/hkbTransformVectorModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

struct Obj;

extern "C" void hkStringPtr_dtor(void*, long long, long long, long long);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

extern "C" hkbTransformVectorModifier* sub_140ae5830(hkbTransformVectorModifier* self, long long a2, long long a3, long long a4) {
    char flags = a2;
    hkStringPtr_dtor(&self->name, a2, a3, a4);
    hkbNode_dtor_d1a70((Obj*)self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0xA0);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned v7 = (memSizeAndFlags == 0xFFFF) ? 0xA0u : (unsigned)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v7);
    return self;
}
