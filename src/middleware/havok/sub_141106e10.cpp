// name: hkbClientCharacterState::~hkbClientCharacterState  // src: EXE (RTTI: slot 0 of hkbClientCharacterState's vtable, the deleting destructor)
// sub_141106e10: flag-driven dispatch on object at a1 (optional TLS virtual release/callback)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbClientCharacterState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkbClientCharacterState_dtor_04330(hkbClientCharacterState*, unsigned int, void*, void*);  // 141104330
extern "C" void crt_global_delete();  // 141177a80
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbClientCharacterState* sub_141106e10(hkbClientCharacterState* self, unsigned int flags, hkReferencedObject* referencedObject, hkpSimulationIsland* simulationIsland) {
    hkbClientCharacterState_dtor_04330(self, flags, referencedObject, simulationIsland);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x110);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0x110u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
