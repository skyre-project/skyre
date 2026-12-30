// name: hkgpPooledList::allocPool_1410f9f70  // src: GUESS (confidence: medium) (allocates a block of 32 nodes, links them into a free list and puts the block at the head of the pool list)
// Allocates a 0x1020 pool block via vtable, builds 32-node free list, links it into *a1 list; returns block.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f9eb0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410f9f70_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f9f70_p {
    unsigned char _pad_0[0xF80];
    unsigned char lastElement[0x8];  // F80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f9f70_p) == 0xF88, "Struct_1410f9f70_p layout");
}

namespace {
// Struct_1410f9f70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9f70_v6 {
    unsigned char _pad_0[0x1008];
    long long prev;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f9f70_v6) == 0x1010, "Struct_1410f9f70_v6 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_1410f9eb0* sub_1410f9f70(__int64* poolHead /* src: GUESS (medium) */) {
    __int64 head = 0;
    Struct_1410f9eb0* p = (Struct_1410f9eb0*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0x1020);
    char* v = (char*)((Struct_1410f9f70_p*)p)->lastElement;
    int i = (int)head + 0x1f;
    do {
        *(__int64*)v = head;
        head = (__int64)v;
        v -= 0x80;
        i--;
    } while (i >= 0);
    p->unk1018 = 0;
    *(long long*)&p->freeList = head;
    p->unk1008 = 0;
    p->unk1010 = *poolHead;
    *poolHead = (__int64)p;
    Struct_1410f9f70_v6* nextBlock = (Struct_1410f9f70_v6*)p->unk1010;
    if (nextBlock)
        nextBlock->prev = (__int64)p;
    return p;
}
