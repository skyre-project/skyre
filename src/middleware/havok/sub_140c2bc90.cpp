// name: hkTagfileWriter::~hkTagfileWriter  // src: EXE (RTTI: slot 0 of hkTagfileWriter's vtable, the deleting destructor)
// sub_140c2bc90: hkBaseObject ctor-like init; flag&1 sets vtable, flag&4 calls sub_141177a80(this,0x10), else TLS-dispatched vfunc+0x10.
#include "types/hkTagfileWriter.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTagfileWriter* sub_140c2bc90(hkTagfileWriter* self, char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10u);
        return self;
    }
    unsigned short sz = self->memSizeAndFlags;
    unsigned int blockSize;
    if (sz == 0xFFFF)
        blockSize = 0x10;
    else
        blockSize = sz;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockSize);
    return self;
}
