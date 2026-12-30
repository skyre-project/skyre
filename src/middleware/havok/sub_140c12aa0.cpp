// name: hkUnionFind::moveBiggestGroupToIndexZero  // src: LE_MAP (?moveBiggestGroupToIndexZero@hkUnionFind@@QAEHAAV?$hkArray@HUhkContainerHeapAllocator@@@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Moves the maximum element of int array a2 to index 0 (swapping with element 0) and remaps the indices stored in
// a1's array through the resulting permutation. Returns the old index of the maximum (0 if already first / size<2).
#include "global_names.h"  // global names

namespace {
// Struct_140c12aa0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c12aa0_vt {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140c12aa0_vt) == 0x28, "Struct_140c12aa0_vt layout");
}

namespace {
// Struct_140c12aa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c12aa0_a1 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c12aa0_a1) == 0xC, "Struct_140c12aa0_a1 layout");
}
extern "C" char DAT_1420bce00[];  // allocator object (vtable at +0: alloc @+0x18, free @+0x20)

namespace {
struct IntArray {
    int* data;
    int size;
    int capacityAndFlags;
};
}  // namespace

extern "C" int sub_140c12aa0(IntArray** indices /* src: GUESS (medium) */, IntArray* elementsPerGroup /* name src: FO4_PDB */) {
    long long count = elementsPerGroup->size;
    int maxIdx = 0;
    int* d = elementsPerGroup->data;
    int maxVal = d[0];
    if (count <= 1)
        return 0;
    int idx = 1;
    for (long long i = 1; i < count; ++i, ++idx) {
        int v = d[i];
        if (v > maxVal) {
            maxVal = v;
            maxIdx = idx;
        }
    }
    if (maxIdx == 0)
        return 0;
    int bytes = (int)count * 4;
    Struct_140c12aa0_vt* vt = (Struct_140c12aa0_vt*)*(char**)hkContainerTempAllocator_s_alloc;
    int* remap = ((int* (*)(void*, int*))(vt->unk18))(hkContainerTempAllocator_s_alloc, &bytes);
    int cap = bytes / 4;
    int capFlags = cap ? cap : (int)0x80000000;
    for (int j = 0; j < (int)count; ++j)
        remap[j] = j;
    remap[0] = maxIdx;
    remap[maxIdx] = 0;
    int t = elementsPerGroup->data[maxIdx];
    elementsPerGroup->data[maxIdx] = elementsPerGroup->data[0];
    elementsPerGroup->data[0] = t;
    for (int k = 0; k < ((Struct_140c12aa0_a1*)indices)->count; ++k) {
        int* p = (*(IntArray**)indices)->data;
        p[k] = remap[p[k]];
    }
    if (capFlags >= 0) {
        vt = (Struct_140c12aa0_vt*)*(char**)hkContainerTempAllocator_s_alloc;
        ((void (*)(void*, void*, int))(vt->unk20))(hkContainerTempAllocator_s_alloc, remap, (capFlags & 0x3fffffff) << 2);
    }
    return maxIdx;
}
