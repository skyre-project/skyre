// name: TraverseNodeHierarchy  // src: GUESS (confidence: low) (iterative stack walk over 128-slot inplace array; follows child indices at +0x20/+0x2c, leaf flag at)
// sub_141134cf0: iterative traversal over node hierarchy using hkInplaceArray<void*, 128>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141134cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141134cf0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char nodes[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141134cf0_a1) == 0x28, "Struct_141134cf0_a1 layout");
}

namespace {
// Struct_141134cf0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141134cf0_cur {
    unsigned char _pad_0[0x20];
    unsigned int leftIndex;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int leafMarker;                          // 28  src: GUESS (low)
    unsigned int rightIndex;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141134cf0_cur) == 0x30, "Struct_141134cf0_cur layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    unsigned int capacityAndFlags;
    void* storage[128];
};
}

extern "C" void** DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);  // 140aa3780
extern "C" unsigned long long hkAabbTreeNodeManager_getNode(void* a, void* b);  // 141135e90

extern "C" void sub_141134cf0(Struct_141134cf0_a1* nodeManager /* src: GUESS (low) */, char* rootNode /* src: GUESS (low) */) {
    if (!rootNode)
        return;

    Struct_141134cf0_cur* cur = (Struct_141134cf0_cur*)rootNode;
    ArrData arr;
    unsigned int cap = 0x80000080u;
    void** data = arr.storage;
    arr.capacityAndFlags = 0x80000080u;
    arr.data = arr.storage;
    int size = 0;

    for (;;) {
        for (;;) {
            arr.size = size;
            if (cur->leafMarker < 0)
                break;

            cur = (Struct_141134cf0_cur*)hkAabbTreeNodeManager_getNode(&nodeManager->nodes, (char*)(uintptr_t)cur->leftIndex);
            unsigned int rightIdx = cur->rightIndex;
            void* rightNode;
            if (rightIdx == 0x7fffffffu) {
                rightNode = nullptr;
            } else {
                rightNode = (void*)hkAabbTreeNodeManager_getNode(&nodeManager->nodes, (char*)(uintptr_t)rightIdx);
            }

            if (size == (int)(cap & 0x3fffffffu)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 8);
                size = arr.size;
                data = arr.data;
            }

            data[size] = rightNode;
            size = arr.size + 1;
            cap = arr.capacityAndFlags;
            data = arr.data;
        }

        if (!size)
            break;

        int prev = size;
        --size;
        cur = (Struct_141134cf0_cur*)data[prev - 1];
    }

    arr.size = 0;
    if ((int)cap >= 0) {
        (*(void (**)(void***, void**, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, data, (cap & 0x3fffffffu) << 3);
    }
}
