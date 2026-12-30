// name: hkbStateListener::~hkbStateListener  // src: EXE (RTTI: slot 0 of hkbStateListener's vtable, the deleting destructor)
// hkBaseObject scalar deleting destructor (vptr reset; free via TLS memory manager or sub_141177a80).
#include "types/hkMemoryRouter.h"
#include "types/hkbStateListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbStateListener* sub_140ae54d0(hkbStateListener* self, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x10u : (unsigned int)memSize;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    o->blockFree(self, allocSize);
    return self;
}
