// name: hkpHeightFieldAgent::~hkpHeightFieldAgent  // src: EXE (RTTI: slot 0 of hkpHeightFieldAgent's vtable, the deleting destructor)
// sub_1410d3750: hkBaseObject-style teardown; resets vtable/buffer, then frees via TLS allocator or sub_141177a80.
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141a95f60[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1410d3750(hkpHeightFieldAgent* agent /* src: GUESS (high) */, char freeFlags /* src: GUESS (high) */) {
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
    if ((freeFlags & 1) == 0)
        return agent;
    if ((freeFlags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(agent, 0x28u);
        return agent;
    }
    unsigned short rawSize = self->memSizeAndFlags;
    unsigned allocSize = (rawSize == 0xFFFF) ? 0x28u : (unsigned)rawSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(agent, allocSize);
    return agent;
}
