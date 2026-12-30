// name: hkpCompressedMeshShape::Chunk::~Chunk  // src: HAVOK_SDK (called from a matched function 0.921; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCompressedMeshShape::Chunk::~Chunk(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d0940: release four growable buffers (pointer/capacity/count triples) via allocator vfunc +0x20
#include "types/hkpCompressedMeshShape__Chunk.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410d0940_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410d0940_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* unk30;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    void* unk40;                        // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_1410d0940_a1) == 0x50, "Struct_1410d0940_a1 layout");
}
extern "C" char DAT_1420bce08[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1410d0940(hkpCompressedMeshShape__Chunk* self) {
    long long result;
    int capacityAndFlags = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (capacityAndFlags >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->weldingInfo.data, 2 * (capacityAndFlags & 0x3fffffff));
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000;
    int storageFlags = self->stripLengths.capacityAndFlags;
    self->stripLengths.size = 0;
    if (storageFlags >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->stripLengths.data, 2 * (storageFlags & 0x3fffffff));
    self->stripLengths.data = 0;
    self->stripLengths.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->indices.capacityAndFlags;
    self->indices.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->indices.data, 2 * (reloadedCapacityAndFlags & 0x3fffffff));
    self->indices.data = 0;
    self->indices.capacityAndFlags = 0x80000000;
    int vertCapFlags = self->vertices.capacityAndFlags;
    self->vertices.size = 0;
    if (vertCapFlags >= 0)
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->vertices.data, 2 * (vertCapFlags & 0x3fffffff));
    self->vertices.capacityAndFlags = 0x80000000;
    self->vertices.data = 0;
    return result;
}
