// name: hkgpPooledList::allocCopy_1410f9eb0  // src: GUESS (confidence: medium) (takes a node from the pool's free list, copies the value into it and links it at the head)
// Pops a node from the owner's free list at +0x1000, copies payload from a2, links it at head of list a1.
#include "types/Struct_1410f9f70.h"
#include "types/Struct_1410f9eb0.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1410f9eb0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f9eb0_v5 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410f9eb0_v5) == 0x58, "Struct_1410f9eb0_v5 layout");
}

namespace {
// Struct_1410f9eb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9eb0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    double unk20;                       // 20
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    double unk38;                       // 38
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    int unk60;                          // 60
    int unk64;                          // 64
};
static_assert(sizeof(Struct_1410f9eb0_a2) == 0x68, "Struct_1410f9eb0_a2 layout");
}

namespace {
// Struct_1410f9eb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f9eb0_v6 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f9eb0_v6) == 0x10, "Struct_1410f9eb0_v6 layout");
}

namespace {
// Struct_1410f9eb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f9eb0_a1 {
    void* pools;                        // 00  src: GUESS (medium)
    void* head;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410f9eb0_a1) == 0x18, "Struct_1410f9eb0_a1 layout");
}

extern "C" Struct_1410f9eb0* hkgpPooledList_allocPool_f9f70(char*);  // 1410f9f70

extern "C" Struct_1410f9f70* sub_1410f9eb0(Struct_1410f9eb0_a1* self /* src: GUESS (medium) */, Struct_1410f9eb0_a2* object /* src: GUESS (low) */) {
    Struct_1410f9eb0* unk00 = (Struct_1410f9eb0*)self->pools;
    if (!unk00 || unk00->freeList == 0)
        unk00 = hkgpPooledList_allocPool_f9f70((char*)self);
    Struct_1410f9f70* unk1000 = (Struct_1410f9f70*)unk00->freeList;
    unk00->freeList = unk1000->unk00;
    unk1000->unk70 = unk00;
    ++*(int*)&unk00->unk1018;
    *(__m128i*)((Struct_1410f9eb0_v5*)unk1000)->unk10 = _mm_loadu_si128((__m128i*)&object->unk10);
    unk1000->unk20 = object->unk20;
    *(__m128i*)((Struct_1410f9eb0_v5*)unk1000)->unk28 = _mm_loadu_si128((__m128i*)&object->unk28);
    unk1000->unk38 = object->unk38;
    *(__m128i*)((Struct_1410f9eb0_v5*)unk1000)->unk40 = _mm_loadu_si128((__m128i*)&object->unk40);
    *(__m128i*)((Struct_1410f9eb0_v5*)unk1000)->unk50 = _mm_loadu_si128((__m128i*)&object->unk50);
    unk1000->unk60 = object->unk60;
    unk1000->unk64 = object->unk64;
    unk1000->unk08 = 0;
    *(void**)&unk1000->unk00 = self->head;
    Struct_1410f9eb0_v6* unk08 = (Struct_1410f9eb0_v6*)self->head;
    if (unk08)
        unk08->prev = unk1000;
    ++self->count;
    self->head = unk1000;
    return unk1000;
}
