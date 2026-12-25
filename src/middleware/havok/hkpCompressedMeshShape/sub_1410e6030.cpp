// name: hkpCompressedMeshShape::InitWeldingInfo  // src: COMMONLIB (vtable slot 0xb: void InitWeldingInfo(hkpWeldingUtility::WeldingType a_weldingType) override)
// Makes room for what smooths collisions at the edges between triangles: one number for every triangle index of a chunk.
#include "havok_object.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShape__Chunk.h"

extern "C" void sub_1410e6030(hkpCompressedMeshShape* self, int weldingType) {
    constexpr int kWeldingNone = 6;

    self->weldingType = (unsigned char)weldingType;
    if (weldingType == kWeldingNone) return;
    for (int i = 0; i < self->chunks.size; ++i) {
        hkpCompressedMeshShape__Chunk& chunk = self->chunks.items[i];
        const int size = chunk.indices.size;
        const int capacity = chunk.weldingInfo.capacityAndFlags & havok::kArrayCapacityMask;
        if (capacity < size)
            hkArrayUtil_reserve(havok::ContainerHeap(), &chunk.weldingInfo, size < 2 * capacity ? 2 * capacity : size, sizeof(unsigned short));
        chunk.weldingInfo.size = size;
    }
}
