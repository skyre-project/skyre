// name: hkpMoppMediator::~hkpMoppMediator  // src: EXE (RTTI: slot 0 of hkpMoppMediator's vtable, the deleting destructor)
// hkBaseObject-style deleting path: set vtable, optionally free via TLS allocator (sub_141116aa0)
#include "types/hkpMoppMediator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpMoppMediator* sub_141116aa0(hkpMoppMediator* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v = (w == 0xFFFF) ? 0x10u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    mm->blockFree(self, v);
    return self;
}
