// name: UpdatePairSlotByOwner  // src: GUESS (confidence: low) (searches BSTArray via functor on owner, copies 16-byte pair into hit slot, returns index)
// Find slot in BSTArray (allocator functor search) and copy 16-byte pair into it on hit; returns index or -1.
#include "global_names.h"  // global names

namespace {
// Struct_14062e350_pair: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062e350_pair {
    unsigned char _pad_0[0x8];
    unsigned char secondString[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e350_pair) == 0x10, "Struct_14062e350_pair layout");
}

// Opaque_14062e350_pair: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062e350_pair;

namespace {
// Struct_14062e350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062e350_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062e350_self) == 0x18, "Struct_14062e350_self layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct SearchFunctor {
    void* vt;
    void* a;
    ~SearchFunctor() {}
};
}

extern "C" unsigned sub_14062e350(Struct_14062e350_self* owner /* src: GUESS (low) */, Opaque_14062e350_pair* pair /* src: GUESS (medium) */) {
    Struct_14062e350_self* self = owner;
    SearchFunctor searchFunctor;  // src: GUESS (medium)
    searchFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    searchFunctor.a = owner;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&self->count, &searchFunctor, self->capacity, 0x10);  // src: GUESS (medium)
    searchFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFF) {
        // Hit: copy the 16-byte pair into the matched slot.
        void** slot = (void**)((char*)self->entries + 0x10 * slotIndex);  // src: GUESS (medium)
        BSFixedString_ctor_b1040(slot, pair);
        BSFixedString_ctor_b1040(slot + 1, ((Struct_14062e350_pair*)pair)->secondString);
    }
    return slotIndex;  // src: GUESS (low)
}
