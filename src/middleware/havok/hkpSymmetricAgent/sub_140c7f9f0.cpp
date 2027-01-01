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
#include "havok_b_delete.h"

extern "C" char DAT_141a19ea8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c7f9f0(hkpBvTreeStreamAgent* a1, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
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
    havok::FinishDelete(a1, deleteFlags, 0x50);
    return a1;
}
