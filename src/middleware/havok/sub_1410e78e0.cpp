// name: hkpCompressedMeshShapeBuilder::addConvexPiece_WithMaterial  // src: GUESS (confidence: medium) (addConvexPiece, then a shape key without a shape for each triangle of the piece)
#include "havok_object.h"
#include "types/hkpCompressedMeshShape.h"
#include "types/hkpCompressedMeshShapeBuilder.h"

extern "C" bool sub_1410e7460(hkpCompressedMeshShapeBuilder* self, const hkGeometry* geometry, hkpCompressedMeshShape* mesh);  // addConvexPiece

extern "C" bool sub_1410e78e0(hkpCompressedMeshShapeBuilder* self, const hkGeometry* geometry /* src: GUESS (medium) */, hkpCompressedMeshShape* mesh /* src: GUESS (medium) */) {
    constexpr uint32_t kInvalidShapeKey = 0xFFFFFFFF;
    const bool added = sub_1410e7460(self, geometry, mesh);
    if (added && self->createMapping) {
        clib::hkArrayOf<uint32_t>& shapeKeys = self->shapeKeys;
        const int oldSize = shapeKeys.size;
        const int count = geometry->triangles.size;
        const int needed = oldSize + count;
        const int capacity = shapeKeys.capacityAndFlags & havok::kArrayCapacityMask;
        if (capacity < needed)
            hkArrayUtil_reserve(havok::ContainerHeap(), &shapeKeys, needed < 2 * capacity ? 2 * capacity : needed, sizeof(uint32_t));
        shapeKeys.size += count;
        for (int i = oldSize; i < shapeKeys.size; ++i)
            shapeKeys.items[i] = kInvalidShapeKey;
    }
    return added;
}
