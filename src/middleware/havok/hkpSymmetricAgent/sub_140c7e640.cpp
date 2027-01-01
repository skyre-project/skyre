// name: hkpSymmetricAgent<hkpBvTreeAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpBvTreeAgent>, by order between named slots)
// sub_140c7e640: hkpBvTreeAgent-style dtor; frees node array via allocator, optional TLS-dispatched free of self.
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBvTreeAgent* sub_140c7e640(hkpBvTreeAgent* self /* src: GUESS (high) */, unsigned flags) throw(...) {
    int capacity;
    unsigned short memSize;
    unsigned int allocSize;
    hkMemoryAllocator* obj;
    hkMemoryRouter* tls;

    *(void**)self = hkpBvTreeAgent_vftable;
    capacity = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collisionPartners.data, (unsigned int)(0x10 * capacity));
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
