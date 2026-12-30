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
    unsigned char freeIndices[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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
extern "C" long long sub_1411380b0(ArrData* nodeArr /* src: GUESS (medium) */, int size /* src: GUESS (low) */, char** rootNode /* src: GUESS (low) */, int* rootIndex /* src: GUESS (low) */) {
    int oldCount = nodeArr->count;
    int cap = nodeArr->cap & 0x3fffffff;
    if (cap < size) {
        int t = 2 * cap;
        int n = size;
        if (size < t) n = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, nodeArr, n, 0x30);
    }
    long long c = nodeArr->count;
    int diff = size - (int)c;
    Struct_1411380b0_p* p = (Struct_1411380b0_p*)&((Struct_1411380b0_data_el*)nodeArr->data)[c];
    if (diff > 0) {
        long long n = diff;
        do {
            if (p) p->unk28 = 0;
            ++p;
            --n;
        } while (n);
    }
    nodeArr->count = size;
    ArrData* b = (ArrData*)((Struct_1411380b0_a1*)nodeArr)->freeIndices;
    int cap2 = b->cap & 0x3fffffff;
    if (cap2 < size) {
        int t = 2 * cap2;
        int n = size;
        if (size < t) n = t;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, b, n, 4);
    }
    for (int i = size - 1; i >= oldCount; ++b->count)
        ((int*)b->data)[(long long)b->count] = i--;
    long long result = *rootIndex;
    if ((int)result != 0x7FFFFFFF)
        *rootNode = (char*)&((Struct_1411380b0_data_el*)nodeArr->data)[result];
    return result;
}
