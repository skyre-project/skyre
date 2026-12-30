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

extern "C" void* sub_141124400(hkProcess* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkProcess_vftable;
    if (deleteFlags & 1) {
        if ((deleteFlags & 4) == 0) {
            hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* obj = v->heap;
            obj->blockFree(self, 0x30);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30);
    }
    return self;
}
