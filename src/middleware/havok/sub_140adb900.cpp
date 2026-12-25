// name: hkbSceneModifier::~hkbSceneModifier  // src: EXE (RTTI: slot 0 of hkbSceneModifier's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSceneModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// hkBaseObject ctor: set vtable, optionally free self or dispatch via TLS manager vtable slot 0x10.
extern "C" hkbSceneModifier* sub_140adb900(hkbSceneModifier* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x10;
    else
        n = w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    tls->heap->blockFree(self, n);
    return self;
}
