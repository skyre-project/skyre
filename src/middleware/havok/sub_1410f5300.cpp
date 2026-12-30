// name: hkgpConvexHull::generateGeometry  // src: GUESS (confidence: medium) (writes the vertices and triangles into an hkGeometry, for hulls of 2 or 3 dimensions)
// sub_1410f5300 -- gather mesh vertices/indices from a Havok geometry builder into two arrays
// (vertex array at a3+0, index/triangle array at a3+0x10); mode at src+0x1b8 (2 = list, 3 = hashed).
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f34f0.h"
#include "types/hkgpConvexHull.h"
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_transformCell_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_transformCell_a0 {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x20];         // 100
    unsigned char unk120[0x8];          // 120
};
}

namespace {
// Struct_1410f5300_tri_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410f5300_tri_el {
    unsigned char vertexIndices[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1410f5300_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5300_node_2 {
    unsigned char _pad_0[0x20];
    int gridPosition;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5300_node_2) == 0x24, "Struct_1410f5300_node_2 layout");
}

namespace {
struct Struct_1410f5300_node;
}
namespace {
struct Struct_1410f5300_t;
}
namespace {
// Struct_1410f5300_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5300_data {
    unsigned char _pad_0[0x28];
    Struct_1410f5300_node* firstVertex;       // 28  src: GUESS (medium)
    int vertexCount;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    Struct_1410f5300_t* firstTriangle;          // 40  src: GUESS (medium)
    int triangleCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1410f5300_data) == 0x50, "Struct_1410f5300_data layout");
}

namespace {
// Struct_1410f5300_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5300_node {
    unsigned char _pad_0[0x10];
    unsigned char position[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5300_node) == 0x18, "Struct_1410f5300_node layout");
}

namespace {
// Struct_1410f5300_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f5300_t {
    unsigned char _pad_0[0x10];
    unsigned long long vertexA;           // 10  src: GUESS (medium)
    unsigned long long vertexB;           // 18  src: GUESS (medium)
    unsigned long long vertexC;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5300_t) == 0x28, "Struct_1410f5300_t layout");
}

namespace {
// Struct_1410f5300_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f5300_a3 {
    unsigned char _pad_0[0x8];
    int vertexCount;                          // 08  src: GUESS (medium)
    int vertexCapacity;                          // 0C  src: GUESS (medium)
    char* triangles;                        // 10  src: GUESS (medium)
    int tbase;                          // 18  src: GUESS (low)
    int triangleCapacity;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5300_a3) == 0x20, "Struct_1410f5300_a3 layout");
}

namespace {
// Struct_1410f5300_tri: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f5300_tri {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f5300_tri) == 0x10, "Struct_1410f5300_tri layout");
}

extern "C" void* DAT_1420bce08[];  // allocator object (vtable first)

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* self, void* alloc, unsigned long long n);  // 140aa6d10
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* arr, void* alloc);  // 140aa66b0
extern "C" void hkMapBase_dtor(void* p);  // 140aa6510

namespace {
struct Arr4 {
    int* data;
    int size;
    int capFlags;
};
struct Map16 {
    void* data;
    int size;
    int capFlags;
};

static inline __m128 transformCell(char* cfg, const int* cell) {
    __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(cell[0]));
    __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(cell[1]));
    __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(cell[2]));
    __m128 zero = _mm_setzero_ps();
    __m128 v = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, zero));
    return _mm_add_ps(_mm_mul_ps(v, *(__m128*)&((Struct_transformCell_a0*)cfg)->unk120[0]), *(__m128*)&((Struct_transformCell_a0*)cfg)->unk100[0]);
}
}

extern "C" void sub_1410f5300(hkgpConvexHull* hull /* src: GUESS (low) */, int xformFlag /* src: GUESS (low) */, Struct_1410f5300_a3* outBuf /* src: GUESS (low) */) {
    bool raw = (xformFlag == 0);
    Struct_1410f34f0* cfg = (Struct_1410f34f0*)hull->data;
    int mode = cfg->unk1B8;

    if (mode == 2) {
        long long base = outBuf->vertexCount;
        Arr4 idx;
        idx.data = nullptr;
        idx.size = 0;
        idx.capFlags = 0x80000000;
        int n = cfg->vertexCount;
        int want = (int)base + n;
        int cap = outBuf->vertexCapacity & 0x3fffffff;
        if (cap < want) {
            if (want < 2 * cap) want = 2 * cap;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, outBuf, want, 0x10);
        }
        outBuf->vertexCount += n;
        Struct_1410f5300_tri* tri = (Struct_1410f5300_tri*)&outBuf->triangles;
        __m128* vout = &((__m128*)(*(char**)outBuf))[base];
        long long tbase = outBuf->tbase;
        int cnt2 = ((Struct_1410f5300_data*)hull->data)->vertexCount;
        int add = 2 * cnt2 - 4;
        want = (int)tbase + add;
        cap = tri->capacity & 0x3fffffff;
        if (cap < want) {
            if (want < 2 * cap) want = 2 * cap;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, tri, want, 0x10);
        }
        tri->count += add;
        char* tout = (char*)&((Struct_1410f5300_tri_el*)(*(char**)tri))[tbase];
        int need = ((Struct_1410f5300_data*)hull->data)->vertexCount;
        int icap = idx.capFlags & 0x3fffffff;
        if (icap < need) {
            if (need < 2 * icap) need = 2 * icap;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &idx, need, 4);
        }
        for (Struct_1410f5300_node* node = ((Struct_1410f5300_data*)hull->data)->firstVertex; node; ++vout) {
            idx.data[idx.size] = idx.size + (int)base;
            ++idx.size;
            if (raw)
                *vout = *(__m128*)node->position;
            else
                *vout = transformCell((char*)hull->data, &((Struct_1410f5300_node_2*)node)->gridPosition);
            node = (Struct_1410f5300_node*)*(char**)node;
        }
        long long k = 1;
        long long lim = idx.size - 1;
        if (lim > 1) {
            do {
                tout += 0x20;
                *(int*)(tout - 0x20) = idx.data[0];
                *(int*)(tout - 0x1c) = idx.data[k];
                *(int*)(tout - 0x18) = idx.data[k + 1];
                *(int*)(tout - 0x10) = idx.data[0];
                *(int*)(tout - 0xc) = idx.data[k + 1];
                int t = idx.data[k++];
                *(int*)(tout - 8) = t;
            } while (k < lim);
        }
        idx.size = 0;
        if (idx.capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(idx.data, 4 * idx.capFlags);
    } else if (mode == 3) {
        long long base = outBuf->vertexCount;
        Map16 map;
        map.data = nullptr;
        map.size = 0;
        map.capFlags = -1;
        int n = cfg->vertexCount;
        int want = (int)base + n;
        int cap = outBuf->vertexCapacity & 0x3fffffff;
        if (cap < want) {
            if (want < 2 * cap) want = 2 * cap;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, outBuf, want, 0x10);
        }
        outBuf->vertexCount += n;
        long long tbase = outBuf->tbase;
        __m128* vout = &((__m128*)(*(char**)outBuf))[base];
        int tn = ((Struct_1410f5300_data*)hull->data)->triangleCount;
        cap = outBuf->triangleCapacity & 0x3fffffff;
        want = tn + (int)tbase;
        if (cap < want) {
            if (want < 2 * cap) want = 2 * cap;
            hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &outBuf->triangles, want, 0x10);
        }
        outBuf->tbase += tn;
        char* tout = outBuf->triangles + 0x10 * tbase;
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&map, hkContainerHeapAllocator_s_alloc, *(unsigned*)&((Struct_1410f5300_data*)hull->data)->vertexCount);
        for (Struct_1410f5300_node* node = ((Struct_1410f5300_data*)hull->data)->firstVertex; node; ++vout) {
            int cnt = map.size & 0x7fffffff;
            hkMapBase_insert_a6a60(&map, hkContainerHeapAllocator_s_alloc, (unsigned long long)node, (unsigned long long)(long long)(cnt + (int)base));
            if (raw)
                *vout = *(__m128*)node->position;
            else
                *vout = transformCell((char*)hull->data, &((Struct_1410f5300_node_2*)node)->gridPosition);
            node = (Struct_1410f5300_node*)*(char**)node;
        }
        Struct_1410f5300_t* t = ((Struct_1410f5300_data*)hull->data)->firstTriangle;
        if (t) {
            int* o = (int*)(tout + 8);
            do {
                o[-2] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, t->vertexA, ~0ull);
                o[-1] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, t->vertexB, ~0ull);
                o[0] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&map, t->vertexC, ~0ull);
                o[1] = -1;
                o += 4;
                t = (Struct_1410f5300_t*)*(char**)t;
            } while (t);
        }
        hkMapBase_clearAndDeallocate_a66b0(&map, hkContainerHeapAllocator_s_alloc);
        hkMapBase_dtor(&map);
    }
}
