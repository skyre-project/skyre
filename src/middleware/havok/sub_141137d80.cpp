// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::reserve  // src: GUESS (confidence: medium) (makes the node array larger, clears the new nodes and puts them into the free list)
// sub_141137d80: resizes a 0x20-stride pool and its free-list array, initializing new slots
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141137d80_items_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141137d80_items_data_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_141137d80_ptr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141137d80_ptr {
    unsigned char _pad_0[0x18];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_141137d80_ptr) == 0x20, "Struct_141137d80_ptr layout");
}

struct ArrData {
    void* data;
    int32_t size;
    int32_t cap;
};

extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
struct Pool32 {
    ArrData items;
    ArrData freeList;
};
}  // namespace

extern "C" void sub_141137d80(Pool32* a1, uint16_t reqSize /* src: GUESS (medium) */, char** slotOut /* src: GUESS (medium) */, uint16_t* idxIn /* src: GUESS (medium) */) {
    int oldSize = a1->items.size;
    int cap = a1->items.cap & 0x3FFFFFFF;
    int newSize = reqSize;
    if (cap < newSize) {
        int newCap = cap * 2;
        if (newSize >= newCap) {
            newCap = newSize;
        }
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &a1->items, newCap, 0x20);
    }

    intptr_t curSize = a1->items.size;
    int count = newSize - (int)curSize;
    Struct_141137d80_ptr* ptr = (Struct_141137d80_ptr*)&((Struct_141137d80_items_data_el*)a1->items.data)[curSize];
    intptr_t rem = count;
    if (count > 0) {
        do {
            if (ptr) {
                ptr->unk18 = 0;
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
        *slotOut = (char*)&((Struct_141137d80_items_data_el*)a1->items.data)[(uintptr_t)idx];
    }
}
