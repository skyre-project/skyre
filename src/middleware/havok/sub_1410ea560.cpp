// name: hkpCompressedMeshShapeBuilder::addBigTriangles  // src: HAVOK_SDK (matching code by its callees, constants and strings (score 0.500))
// sub_1410ea560: appends geometry vertices and indices to target buffers and resets source counts
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkpCompressedMeshShape.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Elem16 {
    uint16_t v0;
    uint16_t v1;
    uint16_t v2;
    uint16_t pad;
    uint32_t f8;
    uint32_t fC;
    Elem16() : f8(0), fC(0xFFFF0000u) {}
};
}

extern "C" float DAT_141b5bdc4;
extern "C" void** DAT_1420bce08[];

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __m128* hkArray_append_ebf20(char* self, void*** allocator, long long source, int count);  // 1410ebf20
extern "C" __int64 hkGeometryUtils_weldVertices_NoMaps(void* geometry, float threshold);  // 14110d420

extern "C" unsigned int sub_1410ea560(hkpCompressedMeshShapeBuilder* builder /* src: GUESS (medium) */, hkpCompressedMeshShape* meshOut /* src: GUESS (medium) */) {
    typedef __int64 (*fn_14110d420_t)(void*, float);
    ((fn_14110d420_t)(void*)&hkGeometryUtils_weldVertices_NoMaps)(&builder->bigVertices, kFloat_0p001);

    int baseVert = meshOut->bigVertices.size;
    hkArray_append_ebf20((char*)&meshOut->bigVertices, hkContainerHeapAllocator_s_alloc, builder->bigVertices, builder->bigVertexCount);

    unsigned int ret = meshOut->bigTriangles.size;
    ArrData* arr = (ArrData*)&meshOut->bigTriangles;
    intptr_t addCount = builder->bigTriangleCount;
    intptr_t oldSize = arr->size;
    int cap = arr->capAndFlags & 0x3FFFFFFF;
    int needed = (int)oldSize + (int)addCount;
    if (cap < needed) {
        int doubleCap = cap * 2;
        if (needed < doubleCap)
            needed = doubleCap;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, arr, needed, 0x10);
    }

    intptr_t cnt = addCount;
    if ((int)addCount > 0) {
        Elem16* p = (Elem16*)arr->data + arr->size;
        do {
            new ((void*)p) Elem16();
            ++p;
            --cnt;
        } while (cnt);
    }
    arr->size += (int)addCount;

    int i = 0;
    Elem16* dst = (Elem16*)arr->data + oldSize;
    if (builder->bigTriangleCount > 0) {
        intptr_t byteOff = 0;
        do {
            char* src = (char*)builder->bigTriangles;
            ++dst;
            ++i;
            byteOff += 0x10;
            Elem16 tmp;
            tmp.v0 = *(uint16_t*)(src + byteOff - 0x10) + (uint16_t)baseVert;
            tmp.v1 = *(uint16_t*)(src + byteOff - 0x0C) + (uint16_t)baseVert;
            tmp.v2 = *(uint16_t*)(src + byteOff - 0x08) + (uint16_t)baseVert;
            tmp.f8 = *(uint16_t*)(src + byteOff - 0x04);
            tmp.fC = 0xFFFF0000u;
            dst[-1] = tmp;
        } while (i < builder->bigTriangleCount);
    }

    builder->unk6C += builder->bigTriangleCount;
    builder->unk70 += builder->bigVertexCount;
    builder->bigVertexCount = 0;
    builder->bigTriangleCount = 0;
    return ret;
}
