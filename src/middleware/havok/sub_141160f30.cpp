// name: hkpCollidableMediator::~hkpCollidableMediator  // src: EXE (RTTI: slot 0 of hkpCollidableMediator's vtable, the deleting destructor)
// hkBaseObject deleting destructor: reset vtable, optionally free via TLS memory router
#include "types/hkpCollidableMediator.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkpCollidableMediator* sub_141160f30(hkpCollidableMediator* self, unsigned char flags) {
    *(void**)self = hkBaseObject_vftable;
    if (flags & 1) {
        if (!(flags & 4)) {
            unsigned short sz = self->memSizeAndFlags;
            unsigned int n;
            if (sz == 0xFFFF)
                n = 0x18;
            else
                n = sz;
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            alloc->blockFree(self, n);
        } else {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x18);
        }
    }
    return self;
}
