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
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_141110690_a1) == 0x18, "Struct_141110690_a1 layout");
}

namespace {
// Struct_141110690_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110690_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141110690_a2) == 0x18, "Struct_141110690_a2 layout");
}

extern "C" char DAT_1420bce08[];
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkGeometryUtils_Node_Edge_assign(void* dst, void* src);  // 141110980
extern "C" void hkGeometryUtils_Node_Edge_ctor_10b30(void* dst, void* src);  // 141110b30

extern "C" void* sub_141110690(Struct_141110690_a1* a1v, Struct_141110690_a2* a2v) {
    Struct_141110690_a1* a1 = a1v;
    Struct_141110690_a2* a2 = a2v;
    a1->unk00 = a2->unk00;
    int v4 = a2->unk10;
    int v5 = a1->unk10;
    int v6 = v4;
    if (v4 > v5)
        v6 = v5;
    int v7 = a1->unk14 & 0x3fffffff;
    if (v7 < v4) {
        int v8 = 2 * v7;
        int v9 = a2->unk10;
        if (v4 < v8)
            v9 = v8;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->unk08, v9, 0x38);
    }
    int v10 = v5 - v4 - 1;
    int64_t v11 = v10;
    if (v10 >= 0) {
        char* p = (char*)a1->unk08 + 0x38 * (int64_t)v10 + 0x38 * (int64_t)v4 + 0x24;
        do {
            int v13 = *(int*)p;
            *(int*)(p - 4) = 0;
            if (v13 >= 0)
                ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)(p - 0xc), (unsigned)(v13 & 0x3fffffff) * 4u);
            *(void**)(p - 0xc) = 0;
            *(unsigned*)p = 0x80000000u;
            int v14 = *(int*)(p - 0x10);
            *(int*)(p - 0x14) = 0;
            if (v14 >= 0)
                ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)(p - 0x1c), (unsigned)(v14 & 0x3fffffff) * 24u);
            *(void**)(p - 0x1c) = 0;
            *(unsigned*)(p - 0x10) = 0x80000000u;
            p -= 0x38;
            --v11;
        } while (v11 >= 0);
    }
    char* base = (char*)a1->unk08;
    if (v6 > 0) {
        int64_t diff = (int64_t)a2->unk08 - (int64_t)base;
        unsigned cnt = v6;
        char* d = base;
        do {
            hkGeometryUtils_Node_Edge_assign(d, (void*)(diff + (int64_t)d));
            d += 0x38;
            --cnt;
        } while (cnt);
    }
    base = (char*)a1->unk08;
    char* q = (char*)&((Struct_Container_arr_data_el*)base)[(int64_t)v6];
    int r = v4 - v6;
    if (r > 0) {
        int64_t diff2 = (int64_t)a2->unk08 + 0x38 * (int64_t)v6 - (int64_t)q;
        unsigned cnt2 = r;
        do {
            if (q)
                hkGeometryUtils_Node_Edge_ctor_10b30(q, (void*)(diff2 + (int64_t)q));
            q += 0x38;
            --cnt2;
        } while (cnt2);
    }
    a1->unk10 = v4;
    return a1v;
}
