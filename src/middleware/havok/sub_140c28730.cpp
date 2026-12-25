// name: hkpStorageMeshShape::addSubpart  // src: LE_MAP (hkpStorageMeshShape::addSubpart, matched by vtable slot 0xd of hkpStorageMeshShape)
// sub_140c28730: adds a part of triangles to the storage mesh shape and keeps copies of all it points to: a new
// SubpartStorage takes the vertices (three floats each), the indices (16 or 32 bits, three per triangle), the material
// indices (8 or 16 bits) and the materials, and the added part is pointed at those copies. A part without material
// indices gets one material, a static zero.
#include <stddef.h>
#include <stdint.h>
#include "havok_object.h"
#include "havok_thread_heap.h"
#include "types/hkpStorageMeshShape.h"
#include "types/hkpMeshShape__Subpart.h"
#include "types/hkpStorageMeshShape__SubpartStorage.h"
#include "global_names.h"  // global names

extern "C" char vtbl_141a10358[];  // hkpStorageMeshShape::SubpartStorage
extern "C" char DAT_1419ba670[];  // a zero vector, here the one material of a part without material indices

extern "C" int sub_140c29150(int indicesPerTriangle, int numTriangles);  // how many indices the triangles need  src: GUESS (medium)

namespace {
typedef hkpMeshShape__Subpart Subpart;
typedef hkpStorageMeshShape__SubpartStorage Storage;

enum IndexStriding {  // hkpMeshShape::IndexStridingType and MaterialIndexStridingType  src: HAVOK_SDK (names only)
    kIndices16 = 1,
    kMaterialIndices8 = 1,
    kMaterialIndices16 = 2,
};
constexpr int kFloatsPerVertex = 3;
constexpr int kIndicesPerTriangle = 3;

// Makes room for `count` more elements (the capacity at least doubles) and returns where they start.
template <class T>
__forceinline T* GrowBy(clib::hkArrayOf<T>& array, int count) {
    const long long size = array.size;
    const int capacity = array.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < (int)size + count) {
        const int doubled = 2 * capacity;
        hkArrayUtil_reserve(havok::ContainerHeap(), &array, (int)size + count < doubled ? doubled : (int)size + count, (int)sizeof(T));
    }
    array.size += count;
    return array.items + size;
}

// Copies the three indices of each triangle; the copy's rows are `copyStriding` bytes apart.
template <class T>
__forceinline T* CopyTriangles(clib::hkArrayOf<T>& array, int count, const Subpart* part, const Subpart* added) {
    T* copy = GrowBy(array, count);
    T* row = copy;
    const unsigned char* source = (const unsigned char*)part->indexBase;
    for (int i = 0; i < part->numTriangles; ++i) {
        row[0] = ((const T*)source)[0];
        row[1] = ((const T*)source)[1];
        row[2] = ((const T*)source)[2];
        row = (T*)((unsigned char*)row + added->indexStriding);
        source += part->indexStriding;
    }
    return copy;
}

// Copies `count` strided values and returns the copy.
template <class T>
__forceinline T* CopyStrided(clib::hkArrayOf<T>& array, const void* base, int striding, const int& count) {
    T* copy = GrowBy(array, count);
    T* out = copy;
    const unsigned char* source = (const unsigned char*)base;
    for (int i = 0; i < count; ++i) {
        *out++ = *(const T*)source;
        source += striding;
    }
    return copy;
}

// The one value of a part without striding.
template <class T>
__forceinline T* CopyOne(clib::hkArrayOf<T>& array, const void* value) {
    havok::PushBack(array, *(const T*)value);
    return &array.items[array.size - 1];
}
}  // namespace

extern "C" void sub_140c28730(hkpStorageMeshShape* self /* src: HAVOK_SDK */, const Subpart* part /* src: HAVOK_SDK */) {
    {  // a new part, as its constructor leaves it
        havok::ReserveOneMore<(int)sizeof(Subpart)>(self->subparts);
        Subpart* fresh = &self->subparts.items[self->subparts.size];
        if (fresh) {
            fresh->materialIndexStridingType = kMaterialIndices8;
            fresh->materialIndexStriding = 0;
            fresh->materialStriding = 0;
            fresh->numMaterials = 1;
            fresh->materialBase = nullptr;
            fresh->materialIndexBase = nullptr;
            fresh->triangleOffset = -1;
            fresh->flipAlternateTriangles = 0;
        }
    }
    Subpart* added = &self->subparts.items[self->subparts.size++];

    Storage* newStorage = (Storage*)havok::ThreadRouter()->heap->blockAlloc(sizeof(Storage));
    newStorage->memSizeAndFlags = 0xFFFF;
    newStorage->referenceCount = 1;
    havok::SetVtbl(newStorage, vtbl_141a10358);
    newStorage->vertices.items = nullptr;
    newStorage->vertices.size = 0;
    newStorage->vertices.capacityAndFlags = havok::kArrayDontFree;
    newStorage->indices16.items = nullptr;
    newStorage->indices16.size = 0;
    newStorage->indices16.capacityAndFlags = havok::kArrayDontFree;
    newStorage->indices32.items = nullptr;
    newStorage->indices32.size = 0;
    newStorage->indices32.capacityAndFlags = havok::kArrayDontFree;
    newStorage->materialIndices.items = nullptr;
    newStorage->materialIndices.size = 0;
    newStorage->materialIndices.capacityAndFlags = havok::kArrayDontFree;
    newStorage->materials.items = nullptr;
    newStorage->materials.size = 0;
    newStorage->materials.capacityAndFlags = havok::kArrayDontFree;
    newStorage->materialIndices16.items = nullptr;
    newStorage->materialIndices16.size = 0;
    newStorage->materialIndices16.capacityAndFlags = havok::kArrayDontFree;
    havok::PushBack(self->storage, newStorage);
    Storage* storage = self->storage.items[self->storage.size - 1];

    {  // the vertices
        float* vertex = GrowBy(storage->vertices, kFloatsPerVertex * part->numVertices);
        const unsigned char* source = (const unsigned char*)part->vertexBase;
        for (int i = 0; i < part->numVertices; ++i) {
            vertex[0] = ((const float*)source)[0];
            vertex[1] = ((const float*)source)[1];
            vertex[2] = ((const float*)source)[2];
            vertex += kFloatsPerVertex;
            source += part->vertexStriding;
        }
        added->vertexBase = storage->vertices.items;
        added->vertexStriding = kFloatsPerVertex * (int)sizeof(float);
        added->numVertices = part->numVertices;
    }

    void* indices;
    if (part->stridingType == kIndices16) {
        const int perRow = (int)(part->indexStriding / sizeof(uint16_t));
        added->indexStriding = (int)sizeof(uint16_t) * (perRow <= 2 ? perRow : kIndicesPerTriangle);
        indices = CopyTriangles(storage->indices16, sub_140c29150(perRow, part->numTriangles), part, added);
    } else {
        const int perRow = (int)(part->indexStriding / sizeof(uint32_t));
        added->indexStriding = (int)sizeof(uint32_t) * (perRow <= 2 ? perRow : kIndicesPerTriangle);
        indices = CopyTriangles(storage->indices32, sub_140c29150(perRow, part->numTriangles), part, added);
    }
    added->stridingType = part->stridingType;
    added->numTriangles = part->numTriangles;
    added->flipAlternateTriangles = part->flipAlternateTriangles;
    added->indexBase = indices;
    added->materialIndexStridingType = part->materialIndexStridingType;

    if (part->materialIndexBase) {
        if (part->materialIndexStridingType == kMaterialIndices8) {
            if (part->materialIndexStriding == 0)
                added->materialIndexBase = CopyOne(storage->materialIndices, part->materialIndexBase);
            else
                added->materialIndexBase = CopyStrided(storage->materialIndices, part->materialIndexBase, part->materialIndexStriding, part->numTriangles);
        } else {
            if (part->materialIndexStriding == 0)
                added->materialIndexBase = CopyOne(storage->materialIndices16, part->materialIndexBase);
            else
                added->materialIndexBase = CopyStrided(storage->materialIndices16, part->materialIndexBase, part->materialIndexStriding, part->numTriangles);
        }
        added->materialIndexStriding = part->materialIndexStriding;
        if (added->materialIndexStriding) {
            if (added->materialIndexStridingType == kMaterialIndices8)
                added->materialIndexStriding = 1;
            else if (added->materialIndexStridingType == kMaterialIndices16)
                added->materialIndexStriding = 2;
        }
    } else {
        added->materialIndexBase = nullptr;
        added->materialIndexStriding = 0;
    }

    hkpMeshMaterial* materials;
    if (added->materialIndexBase) {
        if (part->materialStriding == 0) {
            CopyOne(storage->materials, part->materialBase);
            added->materialStriding = 0;
            added->numMaterials = 1;
        } else {
            CopyStrided(storage->materials, part->materialBase, part->materialStriding, part->numMaterials);
            added->materialStriding = 8;
            added->numMaterials = part->numMaterials;
        }
        materials = (hkpMeshMaterial*)storage->materials.items;
    } else {
        materials = (hkpMeshMaterial*)kVec4_Zero_copy2;
        added->numMaterials = 1;
        added->materialIndexBase = kVec4_Zero_copy2;
        added->materialStriding = 0;
    }
    added->materialBase = materials;
    added->triangleOffset = part->triangleOffset;
}
