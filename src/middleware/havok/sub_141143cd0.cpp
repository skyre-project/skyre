// name: hkgpMesh::buildTriangleTree  // src: GUESS (confidence: medium) (makes a widened box for each triangle and builds the tree at +0x50 from them)
// sub_141143cd0: build the padded boxes for every node in a1's node list (+0x30), collect them (and the node
// pointers) in two temp arrays, run the dedup/remap pass sub_1411331d0 and write the remapped index back per node.
#include "types/hkgpMesh.h"
#include <xmmintrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141143cd0_n_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141143cd0_n_2 {
    unsigned char _pad_0[0x40];
    unsigned char normal[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141143cd0_n_2) == 0x48, "Struct_141143cd0_n_2 layout");
}

namespace {
// Struct_141143cd0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141143cd0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_141143cd0_data_el) == 0x20, "Struct_141143cd0_data_el layout");
}

namespace {
// Struct_141143cd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141143cd0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char tree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141143cd0_a1) == 0x58, "Struct_141143cd0_a1 layout");
}

namespace {
// Struct_141143cd0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141143cd0_n {
    unsigned char _pad_0[0x10];
    char* vertexA;                        // 10  src: GUESS (medium)
    char* vertexB;                        // 18  src: GUESS (medium)
    char* vertexC;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    int index;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_141143cd0_n) == 0x70, "Struct_141143cd0_n layout");
}

extern "C" char DAT_1420bce08[];
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(void* a);  // 141134eb0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" char* hkVector4_isNormalized3(void* a, bool* tmp, float eps);  // 140aa7540
extern "C" void ComputeAABBMinMaxFromPoints(void* pts, int n, __m128* out);  // 140aa7c30
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_build(void* a, void* boxes, void* nodes, int count, void* outRemap);  // 1411331d0

namespace {
struct Arr {
    Struct_141143cd0_data_el* data;
    int size;
    unsigned cap;
};

__forceinline void Free(void* p, unsigned bytes) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, bytes);
}
}

extern "C" void sub_141143cd0(hkgpMesh* mesh /* src: GUESS (medium) */, float padScale /* src: GUESS (medium) */) {
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(((Struct_141143cd0_a1*)mesh)->tree);
    int count = (*(uint32_t*)&mesh->faceCount);
    Arr boxes = {0, 0, 0x80000000u};
    Arr nodes = {0, 0, 0x80000000u};
    if (count > 0)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &boxes, count, 0x20);
    int need = (*(uint32_t*)&mesh->faceCount);
    int have = nodes.cap & 0x3FFFFFFF;
    if (have < need) {
        int dbl = 2 * have;
        if (need < dbl)
            need = dbl;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &nodes, need, 8);
    }
    int idx = 0;
    for (Struct_141143cd0_n* n = (Struct_141143cd0_n*)mesh->firstFace; n; n = (Struct_141143cd0_n*)*(char**)n) {
        void* pts[3];
        pts[0] = n->vertexA + 0x20;
        pts[1] = n->vertexB + 0x20;
        pts[2] = n->vertexC + 0x20;
        bool tmp;
        if (*hkVector4_isNormalized3(((Struct_141143cd0_n_2*)n)->normal, &tmp, 0.0001f)) {
            __m128 box[2];
            ComputeAABBMinMaxFromPoints(pts, 3, box);
            __m128 lo = box[0];
            __m128 pad;
            if (padScale > 0.0f) {
                pad = _mm_shuffle_ps(_mm_set_ss(padScale), _mm_set_ss(padScale), 0);
            } else {
                __m128 d = _mm_sub_ps(lo, box[1]);
                __m128 sq = _mm_mul_ps(d, d);
                __m128 s = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                s = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s);
                s = _mm_shuffle_ps(s, s, 0);
                s = _mm_sqrt_ss(s);
                s = _mm_shuffle_ps(s, s, 0);
                float len = _mm_cvtss_f32(s);
                float r = (len * 0.5f) * 0.0099999998f;
                pad = _mm_shuffle_ps(_mm_set_ss(r), _mm_set_ss(r), 0);
            }
            box[1] = _mm_add_ps(box[1], pad);
            n->index = idx;
            box[0] = _mm_sub_ps(lo, pad);
            ++idx;
            if (boxes.size == (int)(boxes.cap & 0x3FFFFFFF))
                hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &boxes, 0x20);
            __m128* slot = (__m128*)(boxes.data)[(long long)boxes.size].unk00;
            if (slot) {
                slot[0] = box[0];
                slot[1] = box[1];
            }
            ++boxes.size;
            if (nodes.size == (int)(nodes.cap & 0x3FFFFFFF))
                hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &nodes, 8);
            ((char**)nodes.data)[nodes.size] = (char*)n;
            ++nodes.size;
        } else {
            n->index = 0x7FFFFFFF;
        }
    }
    Arr remap = {0, 0, 0x80000000u};
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_build(((Struct_141143cd0_a1*)mesh)->tree, boxes.data, nodes.data, boxes.size, &remap);
    for (Struct_141143cd0_n* n = (Struct_141143cd0_n*)mesh->firstFace; n; n = (Struct_141143cd0_n*)*(char**)n) {
        int v = n->index;
        if (v != 0x7FFFFFFF)
            n->index = ((int*)remap.data)[v];
    }
    remap.size = 0;
    if ((int)remap.cap >= 0)
        Free(remap.data, (remap.cap & 0x3FFFFFFF) * 4);
    remap.data = 0;
    remap.cap = 0x80000000u;
    nodes.size = 0;
    if ((int)nodes.cap >= 0)
        Free(nodes.data, (nodes.cap & 0x3FFFFFFF) * 8);
    nodes.data = 0;
    boxes.size = 0;
    nodes.cap = 0x80000000u;
    if ((int)boxes.cap >= 0)
        Free(boxes.data, (boxes.cap & 0x3FFFFFFF) * 0x20);
}
