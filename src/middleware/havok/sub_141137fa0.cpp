// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::reserve  // src: GUESS (confidence: medium) (makes the node array larger, clears the new nodes and puts them into the free list)
// sub_141137fa0: resizes a 0x30-stride pool and its free-list array, initializing new slots
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141137fa0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141137fa0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_141137fa0_data_el) == 0x30, "Struct_141137fa0_data_el layout");
}

namespace {
// Struct_141137fa0_ptr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141137fa0_ptr {
    unsigned char _pad_0[0x28];
    unsigned short flags;  // 28  src: GUESS (low)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_141137fa0_ptr) == 0x30, "Struct_141137fa0_ptr layout");
}

struct ArrData {
    Struct_141137fa0_data_el* data;
    int32_t size;
    int32_t cap;
};

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
struct Pool48 {
    ArrData items;
    ArrData freeList;
};
}  // namespace

extern "C" void sub_141137fa0(Pool48* a1, uint16_t key /* src: GUESS (low) */, char** slotOut /* src: GUESS (medium) */, uint16_t* idxIn /* src: GUESS (medium) */) {
    int oldSize = a1->items.size;
    int cap = a1->items.cap & 0x3FFFFFFF;
    int newSize = key;
    if (cap < newSize) {
        int newCap = cap * 2;
        if (newSize >= newCap) {
            newCap = newSize;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &a1->items, newCap, 0x30);
    }

    intptr_t curSize = a1->items.size;
    int count = newSize - (int)curSize;
    Struct_141137fa0_ptr* ptr = (Struct_141137fa0_ptr*)(a1->items.data)[curSize].unk00;
    intptr_t rem = count;
    if (count > 0) {
        do {
            if (ptr) {
                ptr->flags = 0;
            }
            ++ptr;
            --rem;
        } while (rem);
    }
    a1->items.size = newSize;

    int freeCap = a1->freeList.cap & 0x3FFFFFFF;
    if (freeCap < newSize) {
        int newFreeCap = freeCap * 2;
        if (newSize >= newFreeCap) {
            newFreeCap = newSize;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &a1->freeList, newFreeCap, 2);
    }

    for (int i = newSize - 1; i >= oldSize; ++a1->freeList.size) {
        *((uint16_t*)a1->freeList.data + a1->freeList.size) = i--;
    }

    uint16_t idx = *idxIn;
    if (idx != 0x7FFF) {
        *slotOut = (char*)(a1->items.data)[(uintptr_t)idx].unk00;
    }
}
