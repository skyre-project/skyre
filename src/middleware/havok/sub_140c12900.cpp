// name: hkUnionFind::reindex  // src: HAVOK_SDK (declared in hkUnionFind.h (reindex, numNewGroups, elementsPerGroup))
// sub_140c12900 -- index-permuted accumulate: builds a remapped copy of the int list at param_1
// (via param_2 index table), resizes/zero-fills the work array at param_4+0 (count param_4+8,
// capacity via sub_140aa36f0), adds the per-index deltas, and copies the result back. Ghidra
// names the helpers; their bodies are external (sub_140aa3b00/36f0/3b30).
#include "types/Struct_140c126f0.h"

namespace {
// Struct_140c12900_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c12900_p4 {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c12900_p4) == 0x10, "Struct_140c12900_p4 layout");
}
extern "C" void hkArrayUtil_reserve(void* vt, void* vec, int cap, int elemSize);  // 140aa36f0
extern "C" void* hkContainerTempAllocator_Allocator_bufAlloc(void* vt, void* sz);  // 140aa3b00
extern "C" void hkContainerTempAllocator_Allocator_bufFree(void* vt, void* p, unsigned int bytes);  // 140aa3b30
extern "C" char PTR_vftable_1420bce00[];
extern "C" char PTR_vftable_1420bce08[];

extern "C" void sub_140c12900(Struct_140c126f0* indexList /* src: GUESS (medium) */, long long* permMap /* src: GUESS (medium) */, int n, Struct_140c12900_p4* outArr /* src: GUESS (medium) */) {
    int* src = (int*)indexList->parents;
    int cnt1 = indexList->nodeCount;
    for (int i = 0; i < cnt1; ++i) {
        src[i] = ((int*)(*permMap))[(long long)src[i]];
    }
    unsigned int* w = nullptr;
    int cap = 0;
    if (n != 0) {
        int sz = n * 4;
        w = (unsigned int*)hkContainerTempAllocator_Allocator_bufAlloc(PTR_vftable_1420bce00, &sz);
        cap = (sz + ((sz >> 31) & 3)) >> 2;
    }
    int capv = (cap != 0) ? cap : (int)0x80000000;
    if (n > 0) {
        for (int k = 0; k < n; ++k) w[k] = 0;
    }
    int cnt4 = ((long long*)outArr)[1];
    for (int k = 0; k < cnt4; ++k) {
        int* idx = (int*)*permMap;
        int key = *(int*)(*permMap + 0);
        (void)idx;
        (void)key;
        w[((int*)*permMap)[k]] = w[((int*)*permMap)[k]] + ((int*)*(long long*)outArr)[k];
    }
    unsigned int uVar9 = outArr->capacityAndFlags & 0x3FFFFFFFu;
    if ((int)uVar9 < n) {
        int iVar1 = uVar9 * 2;
        int iVar2 = n;
        if (n < iVar1) iVar2 = iVar1;
        hkArrayUtil_reserve(PTR_vftable_1420bce08, outArr, iVar2, 4);
    }
    outArr->count = n;
    for (int k = 0; k < n; ++k) {
        ((int*)*(long long*)outArr)[k] = w[k];
    }
    if (capv >= 0) {
        hkContainerTempAllocator_Allocator_bufFree(PTR_vftable_1420bce00, w, (unsigned int)capv << 2);
    }
}
