// name: hkGeometryUtils::Node::addEdge  // src: LE_MAP (?addEdge@Node@hkGeometryUtils@@QAEXIABUTriangle@12@I_N@Z, grow rv6 G1)
// sub_141110e40: appends an entry to a two-array record (or a pending-entry temp when no record exists), growing arrays via the global allocator.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141110e40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110e40_a1 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_141110e40_a1) == 0x18, "Struct_141110e40_a1 layout");
}

namespace {
// Struct_141110e40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110e40_a3 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_141110e40_a3) == 0x18, "Struct_141110e40_a3 layout");
}

namespace {
// Struct_141110e40_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110e40_d {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_141110e40_d) == 0x18, "Struct_141110e40_d layout");
}

namespace {
// Struct_141110e40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110e40_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int index;                          // 20  src: GUESS (low)
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    char unk30;                         // 30
    char unk31;                         // 31
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_141110e40_p) == 0x38, "Struct_141110e40_p layout");
}

struct ArrData;

extern "C" char* hkGeometryUtils_Node_findEdge(void* self, int key);  // 141111020
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkGeometryUtils_Node_Edge_ctor_10b30(void* dst, void* src);  // 141110b30
extern "C" void hkGeometryUtils_Node_Edge_ctor_10890(void* out, int, void* triangle, int triangleIndex);  // 141110890
extern "C" char DAT_1420bce08[];

namespace {
struct Tmp {
    void* p0;
    void* arr1;
    int cnt1;
    int cap1;
    void* arr2;
    int cnt2;
    int cap2;
    int n21;
    int n22;
    long long tail;
};

__forceinline long long FreeMem(void* p, unsigned int sz) {
    return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p, sz);
}

__forceinline void Grow(void* d, int es) {
    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)d, es);
}
}

extern "C" long long sub_141110e40(Struct_141110e40_a1* node /* src: GUESS (medium) */, int edgeKey /* src: GUESS (medium) */, Struct_141110e40_a3* triangle /* src: GUESS (medium) */, int triangleIndex /* src: GUESS (medium) */, bool isPrimary /* src: GUESS (medium) */) {
    Tmp t;
    Struct_141110e40_p* p = (Struct_141110e40_p*)hkGeometryUtils_Node_findEdge(node, edgeKey);
    if (p) {
        Struct_141110e40_d* result;
        if (isPrimary)
            ++p->unk28;
        else
            ++p->unk2C;
        if (p->unk28 > 1 || p->unk2C > 1)
            p->unk31 = 1;
        if (p->index == (p->unk24 & 0x3fffffff))
            Grow(&p->unk18, 4);
        {
            int idx = p->index;
            ((int*)p->unk18)[idx] = triangleIndex;
            ++p->index;
        }
        if (p->unk10 == (p->unk14 & 0x3fffffff))
            Grow(&p->unk08, 0x18);
        result = (Struct_141110e40_d*)p->unk08;
        {
            Struct_141110e40_d* d = &result[p->unk10];
            if (d) {
                _mm_storeu_si128((__m128i*)d, _mm_loadu_si128((__m128i*)triangle));
                d->unk10 = triangle->unk10;
            }
        }
        ++p->unk10;
        if (p->index > 2)
            p->unk30 = 1;
        return (long long)result;
    }

    hkGeometryUtils_Node_Edge_ctor_10890(&t, edgeKey, triangle, triangleIndex);
    if (isPrimary)
        ++t.n21;
    else
        ++t.n22;
    if (node->unk10 == (node->unk14 & 0x3fffffff))
        Grow(&node->unk08, 0x38);
    {
        char* c = node->unk08 + 0x38LL * node->unk10;
        if (c)
            hkGeometryUtils_Node_Edge_ctor_10b30(c, &t);
    }
    ++node->unk10;
    t.cnt2 = 0;
    if (t.cap2 >= 0)
        FreeMem(t.arr2, 4u * (unsigned int)(t.cap2 & 0x3fffffff));
    unsigned long long result = (unsigned int)t.cap1;
    t.arr2 = 0;
    t.cap2 = 0x80000000;
    t.cnt1 = 0;
    if (t.cap1 >= 0)
        return FreeMem(t.arr1, 0x18u * (unsigned int)(t.cap1 & 0x3fffffff));
    return result;
}
