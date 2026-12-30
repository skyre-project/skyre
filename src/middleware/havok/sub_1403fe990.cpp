// name: hkNativeFileSystem::~hkNativeFileSystem  // src: EXE (RTTI: slot 0 of hkNativeFileSystem's vtable, the deleting destructor)
// hkBaseObject::~hkBaseObject-style release: reset vtable, free via TLS allocator (flags&1), or sub_141177a80 (flags&4)
#include "types/hkNativeFileSystem.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkNativeFileSystem* sub_1403fe990(hkNativeFileSystem* self, unsigned char flags) {
    try {
        *(void**)self = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return self;
        if ((flags & 4) != 0) {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
            return self;
        }
        unsigned short w = self->memSizeAndFlags;
        unsigned int n;
        if (w == 0xFFFF)
            n = 0x10;
        else
            n = w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* allocator = tls->heap;
        allocator->blockFree(self, n);
        return self;
    } catch (...) {
        throw;
    }
}
