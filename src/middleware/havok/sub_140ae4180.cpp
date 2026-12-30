// name: hkbLookAtModifierInternalState::~hkbLookAtModifierInternalState  // src: EXE (RTTI: slot 0 of hkbLookAtModifierInternalState's vtable, the deleting destructor)
// sub_140ae4180: cloned from sub_140ae1950 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbLookAtModifierInternalState.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// hkBaseObject ctor: set vtable; if (flags&1) free-or-virtual-dispatch via TLS manager
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbLookAtModifierInternalState* sub_140ae4180(hkbLookAtModifierInternalState* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
