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

extern "C" hkbStateListener* sub_140ae54d0(hkbStateListener* self, char a2) {
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short v3 = self->memSizeAndFlags;
    unsigned int v4 = (v3 == 0xFFFF) ? 0x10u : (unsigned int)v3;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    o->blockFree(self, v4);
    return self;
}
