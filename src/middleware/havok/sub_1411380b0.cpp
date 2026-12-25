// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,u32>::reserve  // src: GUESS (confidence: medium) (makes the node array larger, clears the new nodes and puts them into the free list)
// sub_1411380b0: grow two ArrData arrays to a2 entries, reset slot fields, fill index list, return *a4
#include "global_names.h"  // global names

namespace {
// Struct_1411380b0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411380b0_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1411380b0_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411380b0_p {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411380b0_p) == 0x30, "Struct_1411380b0_p layout");
}

namespace {
// Struct_1411380b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411380b0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411380b0_a1) == 0x18, "Struct_1411380b0_a1 layout");
}
struct ArrData {
    char* data;
    int count;
    unsigned cap;
};
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" long long sub_1411380b0(ArrData* a1, int a2, char** a3, int* a4) {
    int oldCount = a1->count;
    int cap = a1->cap & 0x3fffffff;
    if (cap < a2) {
        int t = 2 * cap;
        int n = a2;
        if (a2 < t) n = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a1, n, 0x30);
    }
    long long c = a1->count;
    int diff = a2 - (int)c;
    Struct_1411380b0_p* p = (Struct_1411380b0_p*)&((Struct_1411380b0_data_el*)a1->data)[c];
    if (diff > 0) {
        long long n = diff;
        do {
            if (p) p->unk28 = 0;
            ++p;
            --n;
        } while (n);
    }
    a1->count = a2;
    ArrData* b = (ArrData*)((Struct_1411380b0_a1*)a1)->unk10;
    int cap2 = b->cap & 0x3fffffff;
    if (cap2 < a2) {
        int t = 2 * cap2;
        int n = a2;
        if (a2 < t) n = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, b, n, 4);
    }
    for (int i = a2 - 1; i >= oldCount; ++b->count)
        ((int*)b->data)[(long long)b->count] = i--;
    long long result = *a4;
    if ((int)result != 0x7FFFFFFF)
        *a3 = (char*)&((Struct_1411380b0_data_el*)a1->data)[result];
    return result;
}
