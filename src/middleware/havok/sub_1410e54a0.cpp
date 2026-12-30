// name: hkCpuJobThreadPool::~hkCpuJobThreadPool  // src: EXE (RTTI: slot 0 of hkCpuJobThreadPool's vtable, the deleting destructor)
#include "types/hkCpuJobThreadPool.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkCpuJobThreadPool_dtor_e4df0(hkCpuJobThreadPool*, char);  // 1410e4df0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// Clears/rebinds an object through its TLS-held dispatcher (sub_1410e54a0).
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkCpuJobThreadPool* sub_1410e54a0(hkCpuJobThreadPool* self /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
    hkCpuJobThreadPool_dtor_e4df0(self, freeFlags);
    if ((freeFlags & 1) == 0)
        return self;
    if (freeFlags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x340);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x340u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
