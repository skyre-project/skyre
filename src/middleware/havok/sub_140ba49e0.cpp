// name: hkpPoweredChainMapper::~hkpPoweredChainMapper  // src: EXE (RTTI hkpPoweredChainMapper; destructor stores vtbl_1419fa3b8)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpPoweredChainMapper::~hkpPoweredChainMapper (inline base chain to hkBaseObject; frees 3 hkArray buffers)
#include "types/hkpPoweredChainMapper.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba49e0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba49e0_data {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
}

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419fa3b8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ba49e0(hkpPoweredChainMapper* self) {
    *(void**)self = hkpPoweredChainMapper_vftable;
    int index = 0;
    if (self->links.size > 0) {
        long long offset = 0;
        do {
            void* constraintData = ((Struct_140ba49e0_data*)((char*)self->links.data + offset))->constraintData;
            if (constraintData)
                hkReferencedObject_RemoveReference((RefObj*)constraintData);
            ++index;
            offset += 0x10;
        } while (index < self->links.size);
    }
    int chainIndex = 0;
    if (self->chains.size > 0) {
        long long chainOffset = 0;
        do {
            hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->chains.data + chainOffset));
            ++chainIndex;
            chainOffset += 8;
        } while (chainIndex < self->chains.size);
    }
    int capacityAndFlags = self->chains.capacityAndFlags;
    self->chains.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->chains.data, ((unsigned)capacityAndFlags & 0x3fffffff) << 3);
    self->chains.data = 0;
    self->chains.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->targets.capacityAndFlags;
    self->targets.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->targets.data, ((unsigned)reloadedCapacityAndFlags & 0x3fffffff) << 4);
    self->targets.data = 0;
    self->targets.capacityAndFlags = 0x80000000;
    int storageFlags = self->links.capacityAndFlags;
    self->links.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->links.data, ((unsigned)storageFlags & 0x3fffffff) << 4);
    self->links.data = 0;
    self->links.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
