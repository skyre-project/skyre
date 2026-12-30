// name: hkSerializeMultiMap::allocNode_140c74d40  // src: GUESS (confidence: medium) (takes a node from the free list or adds one to the array and returns its index)
// sub_140c74d40: pop-or-grow index allocator on object (+0x20 cached index, +8 count, +0xC capacity mask, *(+0) chain table)
#include "global_names.h"  // global names

namespace {
// Struct_140c74d40_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c74d40_unk00_el {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140c74d40_unk00_el) == 0x8, "Struct_140c74d40_unk00_el layout");
}

namespace {
// Struct_140c74d40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c74d40_p {
    Struct_140c74d40_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int size;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    int freeHead;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140c74d40_p) == 0x28, "Struct_140c74d40_p layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140c74d40(Struct_140c74d40_p* freeList /* src: GUESS (medium) */) {
    Struct_140c74d40_p* p = freeList;
    long long result = p->freeHead;
    if ((int)result == -1) {
        unsigned unk08 = p->size;
        if (unk08 == (p->capacityAndFlags & 0x3FFFFFFF))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, freeList, 8);
        ++*(int*)&p->size;
        return unk08;
    }
    p->freeHead = p->entries[result].unk04;
    return result;
}
