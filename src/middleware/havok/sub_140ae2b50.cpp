// name: hkbDampingModifierInternalState::~hkbDampingModifierInternalState  // src: EXE (RTTI: slot 0 of hkbDampingModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting dtor: set vptr, free via TLS allocator or sub_141177a80 when flag bit 0 set.
#include "types/hkMemoryRouter.h"
#include "types/hkbDampingModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbDampingModifierInternalState* sub_140ae2b50(hkbDampingModifierInternalState* self, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int sz;
    if (w == 0xFFFF)
        sz = 0x50;
    else
        sz = w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, sz);
    return self;
}
