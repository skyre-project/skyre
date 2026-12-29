// name: hkStackTracer::CallTree::getTraces  // src: FO4_PDB (order: between 140ab2a20 and 140ab2eb0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 254, here 237)
// sub_140ab2a50: extracts keys and parent indices from nodes into two output arrays
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"

struct ArrData {
    void* data;
    int32_t size;
    int32_t capacity;
};

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
struct Node {
    uint64_t key;
    int32_t parent;
    int32_t firstChild;
    int32_t nextSibling;
    int32_t count;
};

struct NodeContainer {
    Node* data;
    int32_t size;
    int32_t capacity;
};
}

extern "C" void sub_140ab2a50(NodeContainer* a1, ArrData* a2, ArrData* a3) {
    int64_t count = a1->size;
    int cap2 = a2->capacity & 0x3FFFFFFF;
    if (cap2 < (int)count) {
        int newCap = cap2 * 2;
        if ((int)count >= newCap) {
            newCap = count;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, a2, newCap, 8);
    }
    a2->size = count;

    int cap3 = a3->capacity & 0x3FFFFFFF;
    if (cap3 < (int)count) {
        int newCap = cap3 * 2;
        if ((int)count >= newCap) {
            newCap = count;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, a3, newCap, 4);
    }
    a3->size = count;

    if ((int)count != 0) {
        *(uint64_t*)a2->data = 0;
        *(int32_t*)a3->data = -1;
        for (s64 i = 1; i < count; ++i) {
            Node* nodes = a1->data;
            ((uint64_t*)a2->data)[i] = nodes[i].key;
            ((int32_t*)a3->data)[i] = nodes[i].parent;
        }
    }
}
