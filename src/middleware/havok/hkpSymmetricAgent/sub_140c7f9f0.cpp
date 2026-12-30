// name: hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpBvTreeStreamAgent>, by order between named slots)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08]; call [rax+0x20].
// hkpBvTreeStreamAgent teardown: reset vptrs, free buffer via allocator, optional delete/dispatch via TLS.
#include "types/hkpBvTreeStreamAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a19ea8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c7f9f0(hkpBvTreeStreamAgent* a1, char deleteFlags /* src: GUESS (high) */) {
    hkpBvTreeStreamAgent* self = a1;
    int capacity = self->agentTrack.sectors.capacityAndFlags;
    *(void**)self = hkpBvTreeStreamAgent_vftable;
    self->agentTrack.sectors.size = 0;
    if (capacity >= 0) {
        unsigned int n = ((unsigned int)capacity & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->agentTrack.sectors.data, n);
    }
    self->agentTrack.sectors.data = 0;
    self->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return a1;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x50);
        return a1;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x50;
    else
        allocSize = memSize;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(a1, allocSize);
    return a1;
}
