// name: hkDataArrayNative::~hkDataArrayNative  // src: EXE (RTTI: slot 0 of hkDataArrayNative's vtable, the deleting destructor)
// hkDataRefCounted ctor: set vtable, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkDataRefCounted.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a173a0[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDataRefCounted* sub_140c646e0(hkDataRefCounted* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkDataRefCounted_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if (deleteFlags & 4) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x40);
        return self;
    }
    unsigned short w = self->memSize;
    unsigned int blockBytes = (w == 0xFFFF) ? 0x40u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, blockBytes);
    return self;
}
