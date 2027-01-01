// name: hkpHeightFieldAgent::~hkpHeightFieldAgent  // src: EXE (RTTI: slot 0 of hkpHeightFieldAgent's vtable, the deleting destructor)
// sub_1410d3750: hkBaseObject-style teardown; resets vtable/buffer, then frees via TLS allocator or sub_141177a80.
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void* DAT_1420bce08;
extern "C" char DAT_141a95f60[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1410d3750(hkpHeightFieldAgent* agent /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkpHeightFieldAgent* self = agent;
    *(void**)self = hkpHeightFieldAgent_vftable;
    int idCapFlags = self->contactPointId.capacityAndFlags;
    self->contactPointId.size = 0;
    if (idCapFlags >= 0) {
        (*(void (**)(void*, void*, unsigned))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, self->contactPointId.data, 2u * ((unsigned)idCapFlags & 0x3fffffffu));
    }
    self->contactPointId.data = 0;
    self->contactPointId.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(agent, freeFlags, 0x28);
    return agent;
}
