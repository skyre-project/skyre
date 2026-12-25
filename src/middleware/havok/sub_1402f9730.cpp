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

extern "C" hkpPhantomCallbackShape* sub_1402f9730(hkpPhantomCallbackShape* a1, char a2) {
    try {
        *(void**)a1 = hkBaseObject_vftable;
        if ((a2 & 1) == 0)
            return a1;
        if ((a2 & 4) != 0) {
            ((void (*)(void*, int))crt_global_delete)(a1, 0x20);
            return a1;
        }
        unsigned short w = a1->memSizeAndFlags;
        unsigned int n = (w == 0xFFFF) ? 0x20u : (unsigned int)w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* v5 = tls->heap;
        v5->blockFree(a1, n);
        return a1;
    } catch (...) {
        throw;
    }
}
