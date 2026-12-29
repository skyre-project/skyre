// name: hkpBallSocketChainData::~hkpBallSocketChainData  // src: LE_MAP (??1hkpBallSocketChainData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpBallSocketChainData)
// sub_140b768a0: hkpBallSocketChainData teardown (free element buffer, rebase vptr to hkBaseObject)
#include "types/hkMemoryAllocator.h"
#include "types/hkpBallSocketChainData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419f5b68[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140b768a0(hkpBallSocketChainData* self) {
    *(void**)self = hkpBallSocketChainData_vftable;
    int cap = self->infos.capacityAndFlags;
    self->infos.size = 0;
    if (cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->infos.data, (unsigned int)((cap & 0x3fffffff) << 5));
    }
    self->infos.data = 0;
    self->infos.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
