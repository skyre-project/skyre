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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbFootIkControlsModifier* sub_140ae36c0(hkbFootIkControlsModifier* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */, hkReferencedObject* a3, hkpSimulationIsland* a4) {
    unsigned char f = deleteFlags;
    hkbFootIkControlsModifier_dtor_e0d50(self, deleteFlags, a3, a4);
    if ((f & 1) == 0)
        return self;
    if ((f & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB0);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0xB0;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
