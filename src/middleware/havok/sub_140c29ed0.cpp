// name: hkpStorageExtendedMeshShape::addShapesSubpart  // src: LE_MAP (LE 0xf962d0, matched by vtable slot 0xe of hkpStorageExtendedMeshShape; the class header gives slot 00E this name, FNV_XBOX_PDB)
// sub_140c29ed0: adds a part of convex shapes to the storage mesh shape and keeps copies of what the part points to:
// a new ShapeSubpartStorage takes the part's material indices (8 or 16 bits) and its materials (converted to the
// storage's own material when the shape uses another material class), and the added part is pointed at those copies.
// Then the mesh's box grows to take the part in. Returns the index of the part.
#include <stdint.h>
#include <string.h>
#include "havok_object.h"
#include "havok_simd.h"
#include "global_names.h"
#include "types/hkAabb.h"
#include "types/hkpStorageExtendedMeshShape.h"
#include "types/hkpExtendedMeshShape__ShapesSubpart.h"
#include "types/hkpStorageExtendedMeshShape__ShapeSubpartStorage.h"
#include "types/hkpStorageExtendedMeshShape__Material.h"

extern "C" char DAT_143271810[];  // hkpStorageExtendedMeshShapeMaterialClass
extern "C" char vtbl_141a10458[];  // hkpStorageExtendedMeshShape::ShapeSubpartStorage

extern "C" hkpExtendedMeshShape__ShapesSubpart* hkpExtendedMeshShape_expandShapesSubparts(hkpExtendedMeshShape* self, const hkpExtendedMeshShape__ShapesSubpart* part);  // 140c588f0: one more place
extern "C" void hkpExtendedMeshShape_ShapesSubpart_assign(hkpExtendedMeshShape__ShapesSubpart* self, const hkpExtendedMeshShape__ShapesSubpart* source);  // 140c2a850: operator=
extern "C" void hkpExtendedMeshShape_calcAabbExtents_58390(const hkpExtendedMeshShape__ShapesSubpart* part, hkAabb* aabb);  // 140c58390: calcAabbExtents
extern "C" int sub_140c58a60(const hkpExtendedMeshShape* self, const hkpExtendedMeshShape__ShapesSubpart* part);  // the number of its child shapes

namespace {
typedef hkpStorageExtendedMeshShape__ShapeSubpartStorage Storage;
typedef hkpStorageExtendedMeshShape__Material Material;

enum IndexStriding {  // hkpExtendedMeshShape::MaterialIndexStridingType  src: HAVOK_SDK (names only)
    kIndex8 = 1,
    kIndex16 = 2,
};

// hkHalf of a float: its upper 16 bits.
__forceinline int16_t ToHalf(float value) {
    int32_t bits;
    memcpy(&bits, &value, sizeof(bits));
    return bits >> 16;
}

// Makes room for `count` more elements (the capacity at least doubles) and returns where they start.
template <class T>
__forceinline T* GrowBy(clib::hkArrayOf<T>& array, int count) {
    const int size = array.size;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size + count) {
        const int doubled = 2 * capacity;
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, size + count < doubled ? doubled : size + count, (int)sizeof(T));
    }
    array.size += count;
    return array.items + size;
}

// Copies `count` strided material indices into the storage's array and returns the copy.
template <class T>
__forceinline T* CopyIndices(clib::hkArrayOf<T>& array, const hkpExtendedMeshShape__ShapesSubpart* part) {
    const long long count = part->childShapes.size;
    T* copy = GrowBy(array, (int)count);
    const unsigned char* source = (const unsigned char*)part->materialIndexBase;
    for (long long i = 0; i < count; ++i) {
        copy[i] = *(const T*)source;
        source += part->materialIndexStriding;
    }
    return copy;
}

// The one index of a part without striding.
template <class T>
__forceinline T* CopyIndex(clib::hkArrayOf<T>& array, const void* index) {
    havok::PushBack(array, *(const T*)index);
    return &array.items[array.size - 1];
}
}  // namespace

extern "C" int sub_140c29ed0(hkpStorageExtendedMeshShape* self /* src: GUESS (high) */, const hkpExtendedMeshShape__ShapesSubpart* part /* src: HAVOK_SDK */) {
    using namespace hksimd;
    hkpExtendedMeshShape__ShapesSubpart* added = hkpExtendedMeshShape_expandShapesSubparts(self, part);

    Storage* newStorage = (Storage*)havok::ThreadRouter()->heap->blockAlloc(0x40);
    newStorage->memSizeAndFlags = 0xFFFF;
    newStorage->referenceCount = 1;
    havok::SetVtbl(newStorage, vtbl_141a10458);
    newStorage->materialIndices.data = nullptr;
    newStorage->materialIndices.size = 0;
    newStorage->materialIndices.capacityAndFlags = havok::kArrayDontFree;
    newStorage->materials.data = nullptr;
    newStorage->materials.size = 0;
    newStorage->materials.capacityAndFlags = havok::kArrayDontFree;
    newStorage->materialIndices16.data = nullptr;
    newStorage->materialIndices16.size = 0;
    newStorage->materialIndices16.capacityAndFlags = havok::kArrayDontFree;
    havok::PushBack(self->shapestorage, newStorage);
    Storage* storage = self->shapestorage.items[self->shapestorage.size - 1];

    hkpExtendedMeshShape_ShapesSubpart_assign(added, part);
    added->materialIndexStridingType = part->materialIndexStridingType;

    if (part->materialIndexBase) {
        if (part->materialIndexStridingType == kIndex8) {
            if (part->materialIndexStriding == 0)
                added->materialIndexBase = CopyIndex(storage->materialIndices, part->materialIndexBase);
            else
                added->materialIndexBase = CopyIndices(storage->materialIndices, part);
        } else {
            if (part->materialIndexStriding == 0)
                added->materialIndexBase = CopyIndex(storage->materialIndices16, part->materialIndexBase);
            else
                added->materialIndexBase = CopyIndices(storage->materialIndices16, part);
        }
        added->materialIndexStriding = part->materialIndexStriding;
        if (added->materialIndexStriding) {
            if (added->materialIndexStridingType == kIndex8)
                added->materialIndexStriding = 1;
            else if (added->materialIndexStridingType == kIndex16)
                added->materialIndexStriding = 2;
        }
    } else {
        added->materialIndexBase = nullptr;
        added->materialIndexStriding = 0;
    }

    if (added->materialIndexBase) {
        Material* materials = GrowBy(storage->materials, part->numMaterials);
        const unsigned char* source = (const unsigned char*)part->materialBase;
        for (int i = 0; i < part->numMaterials; ++i) {
            Material* material = &materials[i];
            memset(material, 0, sizeof(Material));
            if ((const void*)self->materialClass == hkpStorageExtendedMeshShapeMaterialClass) {
                memcpy(material, source, sizeof(Material));
            } else {  // a plain hkpMeshMaterial: its filter, no restitution, full friction
                material->filterInfo = ((const hkpMeshMaterial*)source)->filterInfo;
                material->friction.value = ToHalf(1.0f);
                material->restitution.value = ToHalf(0.0f);
            }
            source += part->materialStriding;
        }
        if (part->materialStriding) {
            added->materialStriding = sizeof(Material);
            added->numMaterials = part->numMaterials;
        } else {
            added->materialStriding = 0;
            added->numMaterials = 1;
        }
        added->materialBase = storage->materials.items;
    }

    const __m128 oldMin = _mm_sub_ps(Vec(self->aabbCenter), Vec(self->aabbHalfExtents));
    const __m128 oldMax = _mm_add_ps(Vec(self->aabbHalfExtents), Vec(self->aabbCenter));
    hkAabb partAabb;
    hkpExtendedMeshShape_calcAabbExtents_58390(added, &partAabb);
    const __m128 max = _mm_max_ps(oldMax, Vec(partAabb.max));
    const __m128 min = _mm_min_ps(oldMin, Vec(partAabb.min));
    const __m128 half = _mm_set1_ps(0.5f);
    Vec(self->aabbCenter) = _mm_mul_ps(_mm_add_ps(max, min), half);
    Vec(self->aabbHalfExtents) = _mm_mul_ps(_mm_sub_ps(max, min), half);

    self->cachedNumChildShapes += sub_140c58a60(self, added);
    return self->shapesSubparts.size - 1;
}
