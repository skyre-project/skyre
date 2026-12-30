// name: hkgpMesh::appendToGeometry  // src: GUESS (confidence: medium) (adds the mesh's vertices and triangles to the arrays of a geometry)
// sub_1411440d0: export vertices and triangles from hull lists into flat arrays
#include "types/hkGeometry.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411440d0_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411440d0_unk10_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1411440d0_dstF: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411440d0_dstF {
    unsigned char _pad_0[0x4];
    int indexB;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411440d0_dstF) == 0x8, "Struct_1411440d0_dstF layout");
}

namespace {
// Struct_1411440d0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411440d0_v {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned char position[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411440d0_v) == 0x28, "Struct_1411440d0_v layout");
}

namespace {
// Struct_1411440d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411440d0_a1 {
    unsigned char _pad_0[0x18];
    void* firstVertex;                        // 18  src: GUESS (medium)
    int vCount;                          // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* firstFace;                        // 30  src: GUESS (medium)
    int faceCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1411440d0_a1) == 0x40, "Struct_1411440d0_a1 layout");
}

namespace {
// Struct_1411440d0_f: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411440d0_f {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long vertexA;           // 10  src: GUESS (medium)
    unsigned long long vertexB;           // 18  src: GUESS (medium)
    unsigned long long vertexC;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x30];
    int material;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_1411440d0_f) == 0x60, "Struct_1411440d0_f layout");
}

struct ArrData;
struct Alloc140aa66b0;
namespace {
struct Map {
    uint64_t table;
    int32_t count;
    uint32_t mask;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(Map* m, void* alloc, int capacity);  // 140aa6d10
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(Map* m, unsigned long long key, unsigned long long defVal);  // 140aa6960

extern "C" void* DAT_1420bce08;

}  // namespace
extern "C" void sub_1411440d0(Struct_1411440d0_a1* patch /* src: GUESS (medium) */, hkGeometry* geom /* src: GUESS (medium) */, bool flip /* src: GUESS (medium) */) {
    if (patch->faceCount <= 0)
        return;

    int cap1 = geom->vertices.capacityAndFlags & 0x3FFFFFFF;
    int add1 = patch->vCount;
    int64_t cnt1 = geom->vertices.size;
    int req1 = (int)cnt1 + add1;
    if (cap1 < req1) {
        int dbl = cap1 * 2;
        if (req1 < dbl)
            req1 = dbl;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)geom, req1, 0x10);
    }
    geom->vertices.size += add1;

    int add2 = patch->faceCount;
    int64_t cnt2 = geom->triangles.size;
    int cap2 = geom->triangles.capacityAndFlags & 0x3FFFFFFF;
    __m128* dstV = &((__m128*)geom->vertices.data)[cnt1];
    int req2 = (int)cnt2 + add2;
    if (cap2 < req2) {
        int dbl = cap2 * 2;
        if (req2 < dbl)
            req2 = dbl;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&geom->triangles.data, req2, 0x10);
    }
    geom->triangles.size += add2;

    int vCount = patch->vCount;
    Map map;
    map.mask = 0xFFFFFFFF;
    Struct_1411440d0_dstF* dstF = (Struct_1411440d0_dstF*)&((Struct_1411440d0_unk10_el*)geom->triangles.data)[cnt2];
    map.table = 0;
    map.count = 0;
    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&map, &hkContainerHeapAllocator_s_alloc, vCount + 1);

    for (Struct_1411440d0_v* v = (Struct_1411440d0_v*)patch->firstVertex; v; v = (Struct_1411440d0_v*)v->next) {
        int idx = (map.count & 0x7FFFFFFF) + (int)cnt1;
        hkMapBase_insert_a6a60(&map, &hkContainerHeapAllocator_s_alloc, (unsigned long long)v, (unsigned long long)(int64_t)idx);
        *dstV++ = *(__m128*)&v->position;
    }

    Struct_1411440d0_f* f = (Struct_1411440d0_f*)patch->firstFace;
    if (f) {
        int32_t* p = &dstF->indexB;
        do {
            p[-1] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, f->vertexA, ~0ULL);
            p[0] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, f->vertexB, ~0ULL);
            int i2 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, f->vertexC, ~0ULL);
            p[1] = i2;
            p[2] = f->material;
            if (flip) {
                int32_t t = p[0];
                p[0] = i2;
                p[1] = t;
            }
            f = (Struct_1411440d0_f*)f->next;
            p += 4;
        } while (f);
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)&map, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor();
}
