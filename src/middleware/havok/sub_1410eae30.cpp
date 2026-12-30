// name: hkpCompressedMeshShapeBuilder::addTriangleWithMap  // src: GUESS (confidence: medium) (adds the three vertices that are not in the new geometry yet, by the index map, and the triangle)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410eae30: three conditional slot-index appends of 16-byte vectors, then a packed int4 record append into a second array; returns the new record slot.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410eae30_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eae30_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1410eae30_data_el) == 0x10, "Struct_1410eae30_data_el layout");
}

namespace {
// Struct_1410eae30_a8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410eae30_a8 {
    unsigned char _pad_0[0x10];
    unsigned char triangles[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eae30_a8) == 0x18, "Struct_1410eae30_a8 layout");
}

namespace {
struct ArrData {
    Struct_1410eae30_data_el* data;
    int count;
    unsigned cap;
};
}

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" __m128* sub_1410eae30(int indexA /* src: GUESS (medium) */, int indexB /* src: GUESS (medium) */, int indexC /* src: GUESS (medium) */, int triangleMaterial /* src: GUESS (medium) */, __m128* vertexA /* src: GUESS (medium) */, __m128* vertexB /* src: GUESS (medium) */, __m128* vertexC /* src: GUESS (medium) */, ArrData* object /* src: GUESS (low) */, int** vertexMap /* src: GUESS (medium) */) {
    if ((*vertexMap)[indexA] == -1) {
        (*vertexMap)[indexA] = object->count;
        if (object->count == (int)(object->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 16);
        ((__m128*)object->data)[object->count++] = *vertexA;
    }
    if ((*vertexMap)[indexB] == -1) {
        (*vertexMap)[indexB] = object->count;
        if (object->count == (int)(object->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 16);
        ((__m128*)object->data)[object->count++] = *vertexB;
    }
    if ((*vertexMap)[indexC] == -1) {
        (*vertexMap)[indexC] = object->count;
        if (object->count == (int)(object->cap & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, object, 16);
        ((__m128*)object->data)[object->count++] = *vertexC;
    }
    int mappedTriangle[4];
    mappedTriangle[3] = triangleMaterial;
    mappedTriangle[0] = (*vertexMap)[indexA];
    mappedTriangle[1] = (*vertexMap)[indexB];
    mappedTriangle[2] = (*vertexMap)[indexC];
    ArrData* b = (ArrData*)((Struct_1410eae30_a8*)object)->triangles;
    if (b->count == (int)(b->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, b, 16);
    __m128 vv = _mm_loadu_ps((const float*)mappedTriangle);
    __m128* result = (__m128*)(b->data)[b->count].unk00;
    _mm_storeu_ps((float*)result, vv);
    ++b->count;
    return result;
}
