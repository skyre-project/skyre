// name: hkProcess::~hkProcess  // src: EXE (RTTI: slot 0 of hkProcess's vtable, the deleting destructor)
// hkProcess ctor/release: set vtable, if (flags&1) free 0x30-byte block via TLS MM (flags&4==0) or sub_141177a80; return this.
#include "types/hkProcess.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a98538[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_141124400(hkProcess* a1, char a2) {
    *(void**)a1 = hkProcess_vftable;
    if (a2 & 1) {
        if ((a2 & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(a1, 0x30);
            return a1;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
    }
    return a1;
}
