// name: hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::allocateNewPool  // src: FO4_PDB (order: between 141152370 and 141152490; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 156, here 144)
// sub_141152400: cloned from sub_1410f9f70 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates a 0x1020 pool block via vtable, builds 32-node free list, links it into *a1 list; returns block.
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1411520d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141152400_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141152400_p {
    unsigned char _pad_0[0xF80];
    unsigned char lastElement[0x8];  // F80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141152400_p) == 0xF88, "Struct_141152400_p layout");
}

namespace {
// Struct_141152400_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152400_v6 {
    unsigned char _pad_0[0x1008];
    long long prev;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_141152400_v6) == 0x1010, "Struct_141152400_v6 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_1411520d0* sub_141152400(__int64* blocks /* src: GUESS (low) */) {
    __int64 head = 0;
    Struct_1411520d0* p = (Struct_1411520d0*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0x1020);
    char* v = (char*)((Struct_141152400_p*)p)->lastElement;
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
    p->unk1010 = *blocks;
    *blocks = (__int64)p;
    Struct_141152400_v6* prevPool = (Struct_141152400_v6*)p->unk1010;
    if (prevPool)
        prevPool->prev = (__int64)p;
    return p;
}
