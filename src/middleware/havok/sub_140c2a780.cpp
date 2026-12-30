// name: hkpStorageExtendedMeshShape::ShapeSubpartStorage::~ShapeSubpartStorage  // src: EXE (RTTI hkpStorageExtendedMeshShape::ShapeSubpartStorage; destructor stores vtbl_141a10458)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkpStorageExtendedMeshShape::ShapeSubpartStorage dtor: frees 3 arrays via allocator vtbl+0x20, resets vptr to hkBaseObject.
#include "types/hkMemoryAllocator.h"
#include "types/hkpStorageExtendedMeshShape__ShapeSubpartStorage.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a10458[];
extern "C" char DAT_141820b98[];

namespace {
__forceinline void mmFree(void* p, unsigned int n) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, n);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140c2a780(hkpStorageExtendedMeshShape__ShapeSubpartStorage* shapeSubpartStorage) {
    int capacityAndFlags, storageFlags, indexFlags;
    *(void**)shapeSubpartStorage = hkpStorageExtendedMeshShape_ShapeSubpartStorage_vftable;
    capacityAndFlags = shapeSubpartStorage->materialIndices16.capacityAndFlags;
    shapeSubpartStorage->materialIndices16.size = 0;
    if (capacityAndFlags >= 0)
        mmFree(shapeSubpartStorage->materialIndices16.data, 2u * ((unsigned int)capacityAndFlags & 0x3fffffffu));
    shapeSubpartStorage->materialIndices16.data = 0;
    shapeSubpartStorage->materialIndices16.capacityAndFlags = 0x80000000;
    storageFlags = shapeSubpartStorage->materials.capacityAndFlags;
    shapeSubpartStorage->materials.size = 0;
    if (storageFlags >= 0)
        mmFree(shapeSubpartStorage->materials.data, 16u * (unsigned int)storageFlags);
    shapeSubpartStorage->materials.data = 0;
    shapeSubpartStorage->materials.capacityAndFlags = 0x80000000;
    indexFlags = shapeSubpartStorage->materialIndices.capacityAndFlags;
    shapeSubpartStorage->materialIndices.size = 0;
    if (indexFlags >= 0)
        mmFree(shapeSubpartStorage->materialIndices.data, (unsigned int)indexFlags & 0x3fffffffu);
    shapeSubpartStorage->materialIndices.data = 0;
    shapeSubpartStorage->materialIndices.capacityAndFlags = 0x80000000;
    *(void**)shapeSubpartStorage = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
