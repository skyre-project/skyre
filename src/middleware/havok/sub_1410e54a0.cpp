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
extern "C" hkCpuJobThreadPool* sub_1410e54a0(hkCpuJobThreadPool* a1, char a2) {
    hkCpuJobThreadPool_dtor_e4df0(a1, a2);
    if ((a2 & 1) == 0)
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x340);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v5 = (w == 0xFFFF) ? 0x340u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v5);
    return a1;
}
