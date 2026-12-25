// name: BSTArray_AllocateSlot  // src: GUESS (confidence: medium) (wraps ReserveSlot on a BSTArray, zeroes the new 16-byte slot, sets flags 0x1ff, returns index)
// sub_14044d2e0: BSTArray slot allocate via BSTArrayAllocatorFunctor; on success zero slot ptr and set flags 0x1ff.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14044d2e0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044d2e0_slot {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14044d2e0_slot) == 0x10, "Struct_14044d2e0_slot layout");
}

extern "C" char DAT_1417e16e8[];

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
struct AllocFrame {
    long long hole;
    AllocFunctor f;
    ~AllocFrame() {}
};
}

extern "C" unsigned sub_14044d2e0(clib::BSTArray<void>* self) {
    AllocFrame frame;  // src: GUESS (medium) allocator functor stack frame
    frame.f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    frame.f.owner = self;
    unsigned index = BSTArrayBase_AddUninitialized(&self->size, &frame.f, self->capacity, 0x10);  // src: GUESS (medium) slot index, 0xFFFFFFFF on failure
    if (index != 0xFFFFFFFFu) {
        Struct_14044d2e0_slot* slot = (Struct_14044d2e0_slot*)(*(char**)self + ((unsigned long long)index << 4));  // src: GUESS (medium) element slot address
        slot->unk00 = 0;
        slot->unk08 = 0x1ff;
    }
    return index;  // src: GUESS (low)
}
