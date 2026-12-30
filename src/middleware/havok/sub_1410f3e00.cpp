// name: hkgpConvexHull::getSupportingVertex  // src: GUESS (confidence: medium) (packs the vertices in groups of four the first time, then searches them for the farthest one in a direction)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f3e00: gather object list into temp buffer, delegate to sub_141122790, free buffer via allocator vtbl[4], tail-call sub_141122aa0.
#include "types/Struct_1410f3e00.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410f3e00_rbx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f3e00_rbx {
    unsigned char _pad_0[0x70];
    unsigned char rotatedVertices[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f3e00_rbx) == 0x78, "Struct_1410f3e00_rbx layout");
}

namespace {
// Struct_1410f3e00_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f3e00_n {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char position[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f3e00_n) == 0x18, "Struct_1410f3e00_n layout");
}

namespace {
// Struct_1410f3e00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f3e00_a1 {
    unsigned char _pad_0[0x10];
    char* shapeData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410f3e00_a1) == 0x18, "Struct_1410f3e00_a1 layout");
}

extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkFourTransposedPoints_PackArray(void* a, void* b, void* c, void* d);  // 141122790
extern "C" long long hkpConvexVerticesShape_GetSupportingVertex(void* a, void* b, void* c);  // 141122aa0

struct TmpArr {
    void* p;
    int i;
    int v14;
};

struct Opaque_1410f3e00_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410f3e00_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410f3e00(Struct_1410f3e00_a1* self, Opaque_1410f3e00_a2* direction /* src: GUESS (medium) */, Opaque_1410f3e00_a3* vertexOut /* src: GUESS (medium) */) {
    Struct_1410f3e00* rbx = (Struct_1410f3e00*)self->shapeData;
    if (rbx->unk78 != 0)
        return hkpConvexVerticesShape_GetSupportingVertex(((Struct_1410f3e00_rbx*)rbx)->rotatedVertices, direction, vertexOut);
    int unk30 = rbx->unk30;
    TmpArr v;
    v.p = nullptr;
    int blockIndex = 0;
    v.i = 0;
    __m128i* cursor = nullptr;
    v.v14 = 0x80000000;
    if (unk30 > 0) {
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&v, unk30, 16);
        blockIndex = v.i;
        cursor = (__m128i*)v.p;
    }
    Struct_1410f3e00_n* n = (Struct_1410f3e00_n*)rbx->unk28;
    v.i = unk30 + blockIndex;
    for (; n; n = (Struct_1410f3e00_n*)n->next) {
        __m128i* packCursor = cursor++;
        *packCursor = *(__m128i*)&n->position;
    }
    hkFourTransposedPoints_PackArray(&v, ((Struct_1410f3e00_rbx*)rbx)->rotatedVertices, vertexOut, cursor);
    v.i = 0;
    if (v.v14 >= 0) {
        unsigned int sz = (unsigned int)(v.v14 & 0x3fffffff) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v.p, sz);
    }
    return hkpConvexVerticesShape_GetSupportingVertex(((Struct_1410f3e00_rbx*)rbx)->rotatedVertices, direction, vertexOut);
}
