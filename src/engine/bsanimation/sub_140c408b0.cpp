// name: BSAnimationEventList::AppendEntry  // src: GUESS (confidence: low) (reserves a BSTArray slot via ReserveSlot, copies a 16-byte element plus a flag byte)
// sub_140c408b0: BSTArray slot allocate (via scrap-array allocator), copy 16-byte element from a2 and its flag byte.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c408b0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c408b0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c408b0_unk08_el) == 0x10, "Struct_140c408b0_unk08_el layout");
}

namespace {
// Struct_140c408b0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c408b0_slot {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
};
static_assert(sizeof(Struct_140c408b0_slot) == 0x9, "Struct_140c408b0_slot layout");
}

namespace {
// Struct_140c408b0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c408b0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c408b0_elem) == 0x10, "Struct_140c408b0_elem layout");
}

namespace {
// Struct_140c408b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c408b0_self {
    unsigned char _pad_0[0x8];
    Struct_140c408b0_unk08_el* entries;   // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c408b0_self) == 0x20, "Struct_140c408b0_self layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct Fn {  // src: GUESS (low) allocator functor shape
    void* vt;  // src: GUESS (low) functor vtable pointer
    void* a;  // src: GUESS (low) owner captured by the functor
    ~Fn() {}
};
}

extern "C" unsigned sub_140c408b0(Struct_140c408b0_self* owner /* src: GUESS (medium) */, Struct_140c408b0_elem* elem /* src: GUESS (medium) */) {
    Struct_140c408b0_self* self = owner;
    Fn f;  // src: GUESS (medium) allocator functor, vtable swapped before and after the call
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.a = owner;
    unsigned slotIndex /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&self->count, &f,
                                                                                 self->capacity, 0x10);
    f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu) {
        Struct_140c408b0_slot* slot /* src: GUESS (medium) */ = (Struct_140c408b0_slot*)(self->entries)[(size_t)slotIndex].unk00;
        BSFixedString_ctor_b1040(slot, elem);
        slot->unk08 = *((char*)elem->unk08);
    }
    return slotIndex;  // src: GUESS (low)
}
