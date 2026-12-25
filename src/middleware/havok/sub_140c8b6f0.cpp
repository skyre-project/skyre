// name: hkpListAgent::~hkpListAgent  // src: EXE (RTTI: slot 0 of hkpListAgent's vtable, the deleting destructor)
// Object reset: frees the buffer via the global allocator, sets vtable, optional TLS-manager dispatch.
#include "types/hkMemoryAllocator.h"
#include "types/hkpListAgent.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c8b6f0(hkpListAgent* a1, char a2) {
    hkpListAgent* self = a1;
    int v2 = self->agentTrack.sectors.capacityAndFlags;
    self->agentTrack.sectors.size = 0;
    if (v2 >= 0) {
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        void* ptr = self->agentTrack.sectors.data;
        alloc->bufFree(ptr, (v2 & 0x3fffffff) << 3);
    }
    self->agentTrack.sectors.data = 0;
    self->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x30;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(a1, v6);
    return a1;
}
