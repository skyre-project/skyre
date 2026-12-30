// name: hkGeometryEdgeTable::operator=  // src: GUESS (confidence: low) (copies a number and an array of 0x38-byte records)
// Array-of-0x38-element copy-assign: grow, release tail buffers via vtbl[4], then per-element copy/init.
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_Container_arr_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Container_arr_data_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_141110690_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110690_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* nodes;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    int nodeCapacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141110690_a1) == 0x18, "Struct_141110690_a1 layout");
}

namespace {
// Struct_141110690_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110690_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* nodes;                        // 08  src: GUESS (medium)
    int nodeCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141110690_a2) == 0x18, "Struct_141110690_a2 layout");
}

extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkGeometryUtils_Node_Edge_assign(void* dst, void* src);  // 141110980
extern "C" void hkGeometryUtils_Node_Edge_ctor_10b30(void* dst, void* src);  // 141110b30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141110690(Struct_141110690_a1* dest /* src: GUESS (medium) */, Struct_141110690_a2* source /* src: GUESS (medium) */) {
    Struct_141110690_a1* a1 = dest;
    Struct_141110690_a2* a2 = source;
    a1->unk00 = a2->unk00;
    int srcCount = a2->nodeCount;
    int dstCount = a1->count;
    int copyCount = srcCount;
    if (srcCount > dstCount)
        copyCount = dstCount;
    int dstCap = a1->nodeCapacityAndFlags & 0x3fffffff;
    if (dstCap < srcCount) {
        int doubleCap = 2 * dstCap;
        int reqCount = a2->nodeCount;
        if (srcCount < doubleCap)
            reqCount = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->nodes, reqCount, 0x38);
    }
    int tailStart = dstCount - srcCount - 1;
    int64_t tailIdx = tailStart;
    if (tailStart >= 0) {
        char* p = (char*)a1->nodes + 0x38 * (int64_t)tailStart + 0x38 * (int64_t)srcCount + 0x24;
        do {
            int ctlA = *(int*)p;
            *(int*)(p - 4) = 0;
            if (ctlA >= 0)
                ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)(p - 0xc), (unsigned)(ctlA & 0x3fffffff) * 4u);
            *(void**)(p - 0xc) = 0;
            *(unsigned*)p = 0x80000000u;
            int ctlB = *(int*)(p - 0x10);
            *(int*)(p - 0x14) = 0;
            if (ctlB >= 0)
                ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)(p - 0x1c), (unsigned)(ctlB & 0x3fffffff) * 24u);
            *(void**)(p - 0x1c) = 0;
            *(unsigned*)(p - 0x10) = 0x80000000u;
            p -= 0x38;
            --tailIdx;
        } while (tailIdx >= 0);
    }
    char* base = (char*)a1->nodes;
    if (copyCount > 0) {
        int64_t diff = (int64_t)a2->nodes - (int64_t)base;
        unsigned cnt = copyCount;
        char* d = base;
        do {
            hkGeometryUtils_Node_Edge_assign(d, (void*)(diff + (int64_t)d));
            d += 0x38;
            --cnt;
        } while (cnt);
    }
    base = (char*)a1->nodes;
    char* q = (char*)&((Struct_Container_arr_data_el*)base)[(int64_t)copyCount];
    int r = srcCount - copyCount;
    if (r > 0) {
        int64_t diff2 = (int64_t)a2->nodes + 0x38 * (int64_t)copyCount - (int64_t)q;
        unsigned cnt2 = r;
        do {
            if (q)
                hkGeometryUtils_Node_Edge_ctor_10b30(q, (void*)(diff2 + (int64_t)q));
            q += 0x38;
            --cnt2;
        } while (cnt2);
    }
    a1->count = srcCount;
    return dest;
}
