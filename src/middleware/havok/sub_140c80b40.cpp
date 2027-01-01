// name: hkpMoppAgent::~hkpMoppAgent  // src: EXE (RTTI: slot 0 of hkpMoppAgent's vtable, the deleting destructor)
// Havok hkpBvTreeAgent-style teardown: rebind vtable, free buffer, dispatch via TLS-held allocator/manager.
#include "types/hkpMoppAgent.h"
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c80b40(hkpMoppAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpMoppAgent* self = agent;
    *(void**)self = hkpBvTreeAgent_vftable;
    int capFlags = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (capFlags >= 0) {
        unsigned int n = (unsigned int)capFlags & 0x3fffffff;
        n <<= 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collisionPartners.data, n);
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x50);
    return agent;
}
