// name: hkpPhysicsSystem::~hkpPhysicsSystem  // src: EXE (RTTI: slot 0 of hkpPhysicsSystem's vtable, the deleting destructor)
// sub_140b52310: flag-driven dispatch on object at a1 (TLS-object vtable slot 0x10 / sub_141177a80 fallback).
#include "types/hkpPhysicsSystem.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpPhysicsSystem_dtor_7a420(hkpPhysicsSystem*);  // 140b7a420
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpPhysicsSystem* sub_140b52310(hkpPhysicsSystem* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpPhysicsSystem_dtor_7a420(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x68;
    else
        allocSize = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
