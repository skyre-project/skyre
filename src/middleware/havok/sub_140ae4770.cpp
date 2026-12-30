// name: hkbMoveCharacterModifierInternalState::~hkbMoveCharacterModifierInternalState  // src: EXE (RTTI: slot 0 of hkbMoveCharacterModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting-style dtor: set vptr, optional free/dispatch via TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMoveCharacterModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbMoveCharacterModifierInternalState* sub_140ae4770(hkbMoveCharacterModifierInternalState* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x18u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
