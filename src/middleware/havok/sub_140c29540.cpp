// name: hkpStorageExtendedMeshShape::addTrianglesSubpart  // src: LE_MAP (matched by vtable slot 0xd of hkpStorageExtendedMeshShape)
// sub_140c29540: Adds a triangle subpart whose data the shape keeps itself: a new MeshSubpartStorage takes copies of the
// vertices (as 4-float vectors), the indices (narrowed to a striding of at most 4 indices), the material indices and the
// materials (named materials, or storage materials converted from plain ones), the new subpart points at those copies;
// then the shape's AABB grows by the subpart's and the count of child shapes by its triangles, as in
// hkpExtendedMeshShape::addTrianglesSubpart (sub_140c573e0).
#include <stdint.h>
#include <string.h>
#include <xmmintrin.h>
#include "havok_object.h"
#include "havok_thread_heap.h"
#include "types/hkpStorageExtendedMeshShape.h"
#include "types/hkpStorageExtendedMeshShape__MeshSubpartStorage.h"
#include "types/hkpStorageExtendedMeshShape__Material.h"
#include "types/hkpNamedMeshMaterial.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c29540_storage: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c29540_storage {
    unsigned char _pad_0[0x8];
    unsigned int memSizeAndFlags;  // 08  src: GUESS (medium)
};
}

using namespace havok;

typedef hkpExtendedMeshShape__TrianglesSubpart TrianglesSubpart;
typedef hkpStorageExtendedMeshShape__MeshSubpartStorage MeshSubpartStorage;

extern "C" char vtbl_141a10438[];  // hkpStorageExtendedMeshShape::MeshSubpartStorage
extern "C" char DAT_143261a50[];  // hkpNamedMeshMaterialClass  src: GUESS (confidence: medium) (the branch builds hkpNamedMeshMaterials)
extern "C" char DAT_143271810[];  // hkpStorageExtendedMeshShapeMaterialClass  src: LE_MAP
extern "C" char DAT_1419ba490[];  // hkQuadRealHalf  src: LE_MAP
extern "C" TrianglesSubpart* hkpExtendedMeshShape_expandTrianglesSubparts(hkpExtendedMeshShape* self);  // 140c58850: a new place at the end of trianglesSubparts
extern "C" void hkpExtendedMeshShape_calcAabbExtents_581a0(const TrianglesSubpart* subpart, __m128* aabbOut);  // 140c581a0: hkpExtendedMeshShape::calcAabbExtents
extern "C" int hkpExtendedMeshShape_getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape* self, const TrianglesSubpart* subpart, int index);  // 140c589b0: _getNumChildShapesInTrianglesSubpart
extern "C" int GetPrimitiveVertexCount(int indexStriding, int numTriangles);  // 140c2ab50: how many indices the triangles use
extern "C" void hkString_memSet(void* block, int value, int size);  // 140aa5f90: hkString::memSet
extern "C" void hkStringPtr_ctor_a76e0(clib::hkStringPtr* self, const char* text);  // 140aa76e0: hkStringPtr::hkStringPtr
extern "C" void hkStringPtr_assign_a7820(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7820: hkStringPtr::operator=

namespace {

// hkpExtendedMeshShape::IndexStridingType / MaterialIndexStridingType  src: HAVOK_SDK
constexpr int kIndices8 = 1;
constexpr int kIndices16 = 2;
constexpr int kMaterialIndices8 = 1;
constexpr int kMaterialIndices16 = 2;

constexpr int kMaxIndexStriding = 4;  // in indices

// Room for `count` more elements (at least twice the capacity).
template <int kElementBytes, class Array>
__forceinline void Reserve(Array& array, int count) {
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < array.size + count) {
        int wanted = array.size + count;
        if (wanted < 2 * capacity) wanted = 2 * capacity;
        hkArrayUtil_reserve(ContainerHeap(), &array, wanted, kElementBytes);
    }
}

// hkArray::expandBy: the array grows by `count` (at least to twice its capacity); returns the first new element.
template <int kElementBytes, class Array>
__forceinline char* ExpandBy(Array& array, int count) {
    const int size = array.size;
    const int capacity = array.capacityAndFlags & kArrayCapacityMask;
    if (capacity < size + count) {
        int wanted = size + count;
        if (wanted < 2 * capacity) wanted = 2 * capacity;
        hkArrayUtil_reserve(ContainerHeap(), &array, wanted, kElementBytes);
    }
    array.size += count;
    return (char*)array.data + (long long)size * kElementBytes;
}

template <class T>
__forceinline T* PushBackSlot(clib::hkArrayOf<T>& array) {
    ReserveOneMore<(int)sizeof(T)>(array);
    return &array.items[array.size++];
}

__forceinline void Copy(TrianglesSubpart* to, const TrianglesSubpart* from) {
    _mm_storeu_ps((float*)to, _mm_loadu_ps((const float*)from));
    _mm_storeu_ps((float*)to + 4, _mm_loadu_ps((const float*)from + 4));
    to->userData = from->userData;
    to->numTriangleShapes = from->numTriangleShapes;
    to->vertexBase = from->vertexBase;
    to->numVertices = from->numVertices;
    to->indexBase = from->indexBase;
    to->vertexStriding = from->vertexStriding;
    to->triangleOffset = from->triangleOffset;
    to->indexStriding = from->indexStriding;
    to->stridingType = from->stridingType;
    to->flipAlternateTriangles = from->flipAlternateTriangles;
    to->extrusion = from->extrusion;
    to->transform = from->transform;
}

// An index striding of the copy: the source's, at most 4 indices.
__forceinline __m128& V(clib::hkVector4f& vector) { return *(__m128*)&vector; }

__forceinline int Narrowed(short striding) { return striding > 2 ? kMaxIndexStriding : striding; }

__forceinline short HalfOf(float value) {  // hkHalf: the upper 16 bits of the float
    int bits;
    memcpy(&bits, &value, sizeof(bits));
    return bits >> 16;
}
}  // namespace

extern "C" void sub_140c29540(hkpStorageExtendedMeshShape* self, const TrianglesSubpart* part /* src: HAVOK_SDK */) {
    hkpExtendedMeshShape* const shape = self;
    TrianglesSubpart* const copy = hkpExtendedMeshShape_expandTrianglesSubparts(shape);
    Copy(copy, part);

    MeshSubpartStorage* storage = (MeshSubpartStorage*)ThreadRouter()->heap->blockAlloc(sizeof(MeshSubpartStorage));
    ((Struct_140c29540_storage*)storage)->memSizeAndFlags = 0x1ffff;  // memSizeAndFlags 0xffff, referenceCount 1
    SetVtbl(storage, vtbl_141a10438);
    storage->vertices.data = nullptr;
    storage->vertices.size = 0;
    storage->vertices.capacityAndFlags = kArrayDontFree;
    storage->indices8.data = nullptr;
    storage->indices8.size = 0;
    storage->indices8.capacityAndFlags = kArrayDontFree;
    storage->indices16.data = nullptr;
    storage->indices16.size = 0;
    storage->indices16.capacityAndFlags = kArrayDontFree;
    storage->indices32.data = nullptr;
    storage->indices32.size = 0;
    storage->indices32.capacityAndFlags = kArrayDontFree;
    storage->materialIndices.data = nullptr;
    storage->materialIndices.size = 0;
    storage->materialIndices.capacityAndFlags = kArrayDontFree;
    storage->materials.data = nullptr;
    storage->materials.size = 0;
    storage->materials.capacityAndFlags = kArrayDontFree;
    storage->namedMaterials.data = nullptr;
    storage->namedMaterials.size = 0;
    storage->namedMaterials.capacityAndFlags = kArrayDontFree;
    storage->materialIndices16.data = nullptr;
    storage->materialIndices16.size = 0;
    storage->materialIndices16.capacityAndFlags = kArrayDontFree;
    PushBack(self->meshstorage, storage);
    storage = self->meshstorage.items[self->meshstorage.size - 1];

    // The vertices.
    {
        __m128* vertex = (__m128*)ExpandBy<0x10>(storage->vertices, part->numVertices);
        const char* from = (const char*)part->vertexBase;
        for (int i = 0; i < part->numVertices; ++i, from += part->vertexStriding) {
            const float* const xyz = (const float*)from;
            *vertex++ = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(xyz[0]), _mm_set_ss(xyz[2])),
                                        _mm_unpacklo_ps(_mm_set_ss(xyz[1]), _mm_setzero_ps()));
        }
        copy->vertexBase = (float*)storage->vertices.data;
        copy->vertexStriding = sizeof(__m128);
        copy->numVertices = part->numVertices;
    }

    // The indices, three per triangle.
    char* indices;
    if (part->stridingType == kIndices8) {
        const short striding = (short)part->indexStriding;
        copy->indexStriding = Narrowed(striding);
        const int count = GetPrimitiveVertexCount(striding, part->numTriangleShapes);
        indices = ExpandBy<1>(storage->indices8, count);
        hkString_memSet(indices, 0, count);
        char* to = indices;
        const uint8_t* from = (const uint8_t*)part->indexBase;
        for (int i = 0; i < part->numTriangleShapes; ++i, to += copy->indexStriding, from += part->indexStriding) {
            to[0] = from[0];
            to[1] = from[1];
            to[2] = from[2];
        }
    } else if (part->stridingType == kIndices16) {
        const short striding = (short)(part->indexStriding >> 1);
        copy->indexStriding = Narrowed(striding) * 2;
        const int count = GetPrimitiveVertexCount(striding, part->numTriangleShapes);
        indices = ExpandBy<2>(storage->indices16, count);
        hkString_memSet(indices, 0, count * 2);
        char* to = indices;
        const char* from = (const char*)part->indexBase;
        for (int i = 0; i < part->numTriangleShapes; ++i, to += copy->indexStriding, from += part->indexStriding) {
            ((uint16_t*)to)[0] = ((const uint16_t*)from)[0];
            ((uint16_t*)to)[1] = ((const uint16_t*)from)[1];
            ((uint16_t*)to)[2] = ((const uint16_t*)from)[2];
        }
    } else {
        const short striding = (short)(part->indexStriding >> 2);
        copy->indexStriding = Narrowed(striding) << 2;
        const int count = GetPrimitiveVertexCount(striding, part->numTriangleShapes);
        indices = ExpandBy<4>(storage->indices32, count);
        hkString_memSet(indices, 0, count * 4);
        char* to = indices;
        const char* from = (const char*)part->indexBase;
        for (int i = 0; i < part->numTriangleShapes; ++i, to += copy->indexStriding, from += part->indexStriding) {
            ((uint32_t*)to)[0] = ((const uint32_t*)from)[0];
            ((uint32_t*)to)[1] = ((const uint32_t*)from)[1];
            ((uint32_t*)to)[2] = ((const uint32_t*)from)[2];
        }
    }
    copy->stridingType = part->stridingType;
    copy->numTriangleShapes = part->numTriangleShapes;
    copy->flipAlternateTriangles = part->flipAlternateTriangles;
    copy->indexBase = indices;

    // The material index of each triangle, or one for all (striding 0).
    copy->materialIndexStridingType = part->materialIndexStridingType;
    if (const char* from = (const char*)part->materialIndexBase) {
        if (part->materialIndexStridingType == kMaterialIndices8) {
            if (part->materialIndexStriding == 0) {
                *PushBackSlot(storage->materialIndices) = *(const uint8_t*)from;
                copy->materialIndexBase = &storage->materialIndices.items[storage->materialIndices.size - 1];
            } else {
                uint8_t* to = (uint8_t*)ExpandBy<1>(storage->materialIndices, part->numTriangleShapes);
                copy->materialIndexBase = to;
                for (int i = 0; i < part->numTriangleShapes; ++i, from += part->materialIndexStriding) *to++ = *(const uint8_t*)from;
            }
        } else {
            if (part->materialIndexStriding == 0) {
                *PushBackSlot(storage->materialIndices16) = *(const uint16_t*)from;
                copy->materialIndexBase = &storage->materialIndices16.items[storage->materialIndices16.size - 1];
            } else {
                uint16_t* to = (uint16_t*)ExpandBy<2>(storage->materialIndices16, part->numTriangleShapes);
                copy->materialIndexBase = to;
                for (int i = 0; i < part->numTriangleShapes; ++i, from += part->materialIndexStriding) *to++ = *(const uint16_t*)from;
            }
        }
        copy->materialIndexStriding = part->materialIndexStriding;
        if (copy->materialIndexStriding) {
            switch (copy->materialIndexStridingType) {
            case kMaterialIndices8: copy->materialIndexStriding = 1; break;
            case kMaterialIndices16: copy->materialIndexStriding = 2; break;
            }
        }
    } else {
        copy->materialIndexBase = nullptr;
        copy->materialIndexStriding = 0;
    }

    // The materials.
    if (copy->materialIndexBase) {
        if (shape->materialClass == (hkClass*)DAT_143261a50) {
            const int count = part->numMaterials;
            const int first = storage->namedMaterials.size;
            Reserve<0x10>(storage->namedMaterials, count);  // hkArray::expandBy of a class: the new elements are built before the size grows
            hkpNamedMeshMaterial* material = storage->namedMaterials.items + first;
            for (int i = 0; i < count; ++i, ++material) {
                if (material) {
                    hkStringPtr_ctor_a76e0(&material->name, "Default");
                    material->filterInfo = 0;
                }
            }
            storage->namedMaterials.size += count;
            material = storage->namedMaterials.items + first;
            const char* from = (const char*)part->materialBase;
            for (int i = 0; i < part->numMaterials; ++i, ++material, from += part->materialStriding) {
                hkpNamedMeshMaterial* slot = nullptr;
                if (material) {
                    hkStringPtr_ctor_a76e0(&material->name, "Default");
                    material->filterInfo = 0;
                    slot = material;
                }
                slot->filterInfo = ((const hkpNamedMeshMaterial*)from)->filterInfo;
                hkStringPtr_assign_a7820(&slot->name, &((const hkpNamedMeshMaterial*)from)->name);
            }
            copy->materialBase = (hkpMeshMaterial*)storage->namedMaterials.data;
        } else {
            const int first = storage->materials.size;
            ExpandBy<0x10>(storage->materials, part->numMaterials);
            hkpStorageExtendedMeshShape__Material* const materials = storage->materials.items + first;
            const char* from = (const char*)part->materialBase;
            for (int i = 0; i < part->numMaterials; ++i, from += part->materialStriding) {
                hkpStorageExtendedMeshShape__Material* material = materials + i;
                if (material) {
                    *(unsigned long long*)material = 0;
                    material->userData = 0;
                }
                if (shape->materialClass == (hkClass*)hkpStorageExtendedMeshShapeMaterialClass) {
                    _mm_storeu_ps((float*)material, _mm_loadu_ps((const float*)from));
                } else {
                    material->filterInfo = ((const hkpMeshMaterial*)from)->filterInfo;
                    *(short*)&material->friction = HalfOf(1.0f);
                    *(short*)&material->restitution = HalfOf(0.0f);
                }
            }
            copy->materialBase = (hkpMeshMaterial*)storage->materials.data;
        }
        if (part->materialStriding != 0) {
            copy->materialStriding = 0x10;
            copy->numMaterials = part->numMaterials;
        } else {
            copy->materialStriding = 0;
            copy->numMaterials = 1;
        }
    }

    // The shape's AABB takes in the subpart's, widened by the triangle radius.
    __m128 maximum = _mm_add_ps(V(shape->aabbHalfExtents), V(shape->aabbCenter));
    __m128 minimum = _mm_sub_ps(V(shape->aabbCenter), V(shape->aabbHalfExtents));
    __m128 aabb[2];
    hkpExtendedMeshShape_calcAabbExtents_581a0(copy, aabb);
    const __m128 radius = _mm_set1_ps(shape->triangleRadius);
    maximum = _mm_max_ps(maximum, _mm_add_ps(aabb[1], radius));
    minimum = _mm_min_ps(minimum, _mm_sub_ps(aabb[0], radius));
    V(shape->aabbCenter) = _mm_mul_ps(_mm_add_ps(maximum, minimum), *(const __m128*)hkQuadRealHalf);
    V(shape->aabbHalfExtents) = _mm_mul_ps(_mm_sub_ps(maximum, minimum), *(const __m128*)hkQuadRealHalf);
    shape->cachedNumChildShapes += hkpExtendedMeshShape_getNumChildShapesInTrianglesSubpart(shape, copy, shape->trianglesSubparts.size - 1);
}
