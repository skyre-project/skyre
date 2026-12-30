// name: hkpPhantomCallbackShape::~hkpPhantomCallbackShape  // src: EXE (RTTI: slot 0 of hkpPhantomCallbackShape's vtable, the deleting destructor)
// hkBaseObject-style dtor: set vptr, optionally free (flag 4) or release via TLS manager vfunc+0x10.
#include "types/hkpPhantomCallbackShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpPhantomCallbackShape* sub_1402f9730(hkpPhantomCallbackShape* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    try {
        *(void**)self = hkBaseObject_vftable;
        if ((deleteFlags & 1) == 0)
            return self;
        if ((deleteFlags & 4) != 0) {
            ((void (*)(void*, int))crt_global_delete)(self, 0x20);
            return self;
        }
        unsigned short w = self->memSizeAndFlags;
        unsigned int n = (w == 0xFFFF) ? 0x20u : (unsigned int)w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* allocator = tls->heap;
        allocator->blockFree(self, n);
        return self;
    } catch (...) {
        throw;
    }
}
