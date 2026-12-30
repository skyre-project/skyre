// name: hkpSymmetricAgent<hkpHeightFieldAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpHeightFieldAgent>, by order between named slots)
// hkpHeightFieldAgent teardown: reset vtable/buffer, free, then optional delete or TLS-dispatched release.
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a95f60[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_1410d3580(hkpHeightFieldAgent* a1, char deleteFlags /* src: GUESS (high) */) {
    hkpHeightFieldAgent* self = a1;
    *(void**)self = hkpHeightFieldAgent_vftable;
    int capacity = self->contactPointId.capacityAndFlags;
    self->contactPointId.size = 0;
    if (capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->contactPointId.data, 2u * ((unsigned int)capacity & 0x3fffffffu));
    }
    self->contactPointId.data = 0;
    self->contactPointId.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return a1;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x28u);
        return a1;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSize == 0xFFFF)
        allocSize = 0x28;
    else
        allocSize = memSize;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, allocSize);
    return a1;
}
