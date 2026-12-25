// name: hkbGetUpModifierInternalState::~hkbGetUpModifierInternalState  // src: EXE (RTTI: slot 0 of hkbGetUpModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vptr; if flag&1 dispatch to TLS allocator (or sub_141177a80 if flag&4)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetUpModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbGetUpModifierInternalState* sub_140ae3b00(hkbGetUpModifierInternalState* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x20;
    else
        n = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, n);
    return self;
}
