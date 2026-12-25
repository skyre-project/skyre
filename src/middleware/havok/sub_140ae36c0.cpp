// name: hkbFootIkControlsModifier::~hkbFootIkControlsModifier  // src: EXE (RTTI: slot 0 of hkbFootIkControlsModifier's vtable, the deleting destructor)
// sub_140ae36c0: flag-gated dispatch via TLS object vtable slot 0x10; returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbFootIkControlsModifier.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkbFootIkControlsModifier_dtor_e0d50(void*, unsigned int, void*, void*);  // 140ae0d50
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" hkbFootIkControlsModifier* sub_140ae36c0(hkbFootIkControlsModifier* a1, unsigned int a2, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    unsigned char f = a2;
    hkbFootIkControlsModifier_dtor_e0d50(a1, a2, a3, a4);
    if ((f & 1) == 0)
        return a1;
    if ((f & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0xB0);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v7;
    if (w == 0xFFFF)
        v7 = 0xB0;
    else
        v7 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v7);
    return a1;
}
