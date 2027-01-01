// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMoppAgent>, by order between named slots)
// hkpBvTreeAgent cleanup: release owned buffer, reset vptr/flags, then free or hand off to TLS allocator.
#include "types/hkpBvTreeAgent.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBvTreeAgent* sub_140c80a70(hkpBvTreeAgent* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkpBvTreeAgent_vftable;
    int capacity = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (capacity >= 0) {
        unsigned n = ((unsigned)capacity & 0x3fffffffu) << 4;
        void* p = self->collisionPartners.data;
        (*(void (**)(void*, void*, unsigned))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, p, n);
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x50);
    return self;
}
