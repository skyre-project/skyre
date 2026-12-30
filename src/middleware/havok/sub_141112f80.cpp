// name: hkgpPooledList::allocCopy_141112f80  // src: GUESS (confidence: medium) (takes a node from the pool's free list, copies the value into it and links it at the head)
// Pops a node from the pool free list, copies a2 into it, and links it at the head of list a1.
#include "types/Struct_141113040.h"
#include "types/Struct_141112f80.h"
#include <intrin.h>

namespace {
// Struct_141112f80_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141112f80_v5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141112f80_v5) == 0x30, "Struct_141112f80_v5 layout");
}

namespace {
// Struct_141112f80_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141112f80_v6 {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141112f80_v6) == 0x10, "Struct_141112f80_v6 layout");
}

namespace {
// Struct_141112f80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141112f80_a1 {
    void* pool;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141112f80_a1) == 0x18, "Struct_141112f80_a1 layout");
}

namespace {
// Struct_141112f80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141112f80_a2 {
    unsigned char _pad_0[0x20];
    double unk20;  // 20
    unsigned char _pad_28[0x10];
    double unk38;                       // 38
    void* unk40;                        // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
};
static_assert(sizeof(Struct_141112f80_a2) == 0x58, "Struct_141112f80_a2 layout");
}

extern "C" Struct_141112f80* hkgpPooledList_allocPool_13040(char*);  // 141113040

extern "C" Struct_141113040* sub_141112f80(Struct_141112f80_a1* self /* src: GUESS (medium) */, Struct_141112f80_a2* object /* src: GUESS (low) */) {
    Struct_141112f80* unk00 = (Struct_141112f80*)self->pool;
    if (!unk00 || !unk00->freeList)
        unk00 = hkgpPooledList_allocPool_13040((char*)self);
    Struct_141113040* unkE00 = (Struct_141113040*)unk00->freeList;
    unk00->freeList = unkE00->unk00;
    unkE00->unk60 = unk00;
    ++*(unsigned int*)&unk00->unkE18;
    *(__m128i*)((Struct_141112f80_v5*)unkE00)->unk10 = *(__m128i*)((Struct_141112f80_v5*)object)->unk10;
    unkE00->unk20 = object->unk20;
    *(__m128i*)((Struct_141112f80_v5*)unkE00)->unk28 = *(__m128i*)((Struct_141112f80_v5*)object)->unk28;
    unkE00->unk38 = object->unk38;
    unkE00->unk40 = object->unk40;
    unkE00->unk48 = object->unk48;
    unkE00->unk4C = object->unk4C;
    unkE00->unk50 = object->unk50;
    unkE00->unk54 = object->unk54;
    unkE00->unk08 = 0;
    *(void**)&unkE00->unk00 = self->head;
    Struct_141112f80_v6* unk08 = (Struct_141112f80_v6*)self->head;
    if (unk08)
        unk08->prev = (char*)unkE00;
    ++self->count;
    self->head = unkE00;
    return unkE00;
}
