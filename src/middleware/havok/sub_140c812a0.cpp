// name: hkpPhantomAgent::~hkpPhantomAgent  // src: EXE (RTTI: slot 0 of hkpPhantomAgent's vtable, the deleting destructor)
// sub_140c812a0: hkBaseObject ctor-like init; sets vtable, optional free/TLS-allocator dispatch, returns this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpPhantomAgent.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkpPhantomAgent* sub_140c812a0(hkpPhantomAgent* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x40);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned edi;
    if (w == 0xFFFF)
        edi = 0x40;
    else
        edi = w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(self, edi);
    return self;
}
