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

extern "C" hkpPhysicsSystem* sub_140b52310(hkpPhysicsSystem* a1, char a2) {
    hkpPhysicsSystem_dtor_7a420(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x68);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x68;
    else
        v5 = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
