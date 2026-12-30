// name: hkgpPooledList::allocPool_141113040  // src: GUESS (confidence: medium) (allocates a block of 32 nodes, links them into a free list and puts the block at the head of the pool list)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/Struct_141112f80.h"
#include "global_names.h"  // global names

namespace {
// Struct_141113040_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141113040_obj {
    unsigned char _pad_0[0xD90];
    unsigned char lastElement[0x8];  // D90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141113040_obj) == 0xD98, "Struct_141113040_obj layout");
}

namespace {
// Struct_141113040_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141113040_v6 {
    unsigned char _pad_0[0xE08];
    char* prev;  // E08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141113040_v6) == 0xE10, "Struct_141113040_v6 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" Struct_141112f80* sub_141113040(long long* poolHead /* src: GUESS (medium) */) {
    long long* unkE00 = 0;
    Struct_141112f80* obj = (Struct_141112f80*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0xE20);
    long long** unkD90 = (long long**)((Struct_141113040_obj*)obj)->lastElement;
    long long remaining = 0x1F;
    do {
        *unkD90 = unkE00;
        unkE00 = (long long*)unkD90;
        unkD90 = (long long**)((char*)unkD90 - 0x70);
        --remaining;
    } while (remaining >= 0);
    obj->unkE18 = 0;
    obj->freeList = unkE00;
    obj->unkE08 = 0;
    *(long long*)&obj->unkE10 = *poolHead;
    *poolHead = (long long)obj;
    Struct_141113040_v6* unkE10 = (Struct_141113040_v6*)obj->unkE10;
    if (unkE10)
        unkE10->prev = (char*)obj;
    return obj;
}
