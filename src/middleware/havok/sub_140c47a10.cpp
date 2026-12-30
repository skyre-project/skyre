// name: hkxVertexBuffer::VertexData::~VertexData  // src: HAVOK_SDK (between matched neighbours of the same object 0.912; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxVertexBuffer::VertexData::~VertexData(void))
// sub_140c47a10: releases five dynamic arrays in a1 via the global allocator vtable (+0x20), resetting each to empty.
#include "types/hkMemoryAllocator.h"
#include "types/hkxVertexBuffer__VertexData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c47a10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c47a10_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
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
static_assert(sizeof(Struct_140c47a10_a1) == 0x50, "Struct_140c47a10_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140c47a10(hkxVertexBuffer__VertexData* vertexData /* src: GUESS (high) */) {
    int v;
    v = vertexData->uint8Data.capacityAndFlags;
    vertexData->uint8Data.size = 0;
    if (v >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, vertexData->uint8Data.data, v & 0x3fffffff);
    }
    vertexData->uint8Data.data = 0;
    vertexData->uint8Data.capacityAndFlags = 0x80000000;
    v = vertexData->uint16Data.capacityAndFlags;
    vertexData->uint16Data.size = 0;
    if (v >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, vertexData->uint16Data.data, (v & 0x3fffffff) * 2);
    }
    vertexData->uint16Data.data = 0;
    vertexData->uint16Data.capacityAndFlags = 0x80000000;
    v = vertexData->uint32Data.capacityAndFlags;
    vertexData->uint32Data.size = 0;
    if (v >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, vertexData->uint32Data.data, (v & 0x3fffffff) << 2);
    }
    vertexData->uint32Data.data = 0;
    vertexData->uint32Data.capacityAndFlags = 0x80000000;
    v = vertexData->floatData.capacityAndFlags;
    vertexData->floatData.size = 0;
    if (v >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, vertexData->floatData.data, (v & 0x3fffffff) << 2);
    }
    vertexData->floatData.data = 0;
    vertexData->floatData.capacityAndFlags = 0x80000000;
    v = vertexData->vectorData.capacityAndFlags;
    vertexData->vectorData.size = 0;
    if (v >= 0) {
        char* obj = hkContainerHeapAllocator_s_alloc;
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)((hkMemoryAllocator*)obj, vertexData->vectorData.data, (v & 0x3fffffff) << 4);
    }
    vertexData->vectorData.capacityAndFlags = 0x80000000;
    vertexData->vectorData.data = 0;
}
