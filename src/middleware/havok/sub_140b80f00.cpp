// name: hkpWorldExtension::~hkpWorldExtension  // src: EXE (RTTI: slot 0 of hkpWorldExtension's vtable, the deleting destructor)
// sub_140b80f00: hkBaseObject scalar deleting dtor (vtable set; flag&4 -> free, else TLS-dispatch vfunc+0x10)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldExtension.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkpWorldExtension* sub_140b80f00(hkpWorldExtension* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v = (w == 0xFFFF) ? 0x20u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v);
    return self;
}
