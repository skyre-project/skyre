// name: I_ScrollingList::RemoveFirstEntry  // src: GUESS (confidence: low) (checks entry type 4, releases the first array element, memmoves the tail down, decrements the count )
// sub_141619d30: if *(this->+0xa0)->+0x50 == 4, call vfunc 0x68, release the held object, memmove the tail down one slot, and shrink +0xa8 by 8.
#include "polymorphic_object.h"
#include "types/Struct_141619d30.h"
#include <string.h>

namespace {
// Struct_141619d30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619d30_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141619d30_unk00) == 0x70, "Struct_141619d30_unk00 layout");
}

namespace {
// Struct_141619d30_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619d30_slot {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141619d30_slot) == 0x10, "Struct_141619d30_slot layout");
}

namespace {
// Struct_141619d30_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619d30_base {
    Struct_141619d30_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x98];
    void* begin;                        // A0  src: GUESS (medium)
    unsigned long long end;           // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_141619d30_base) == 0xB0, "Struct_141619d30_base layout");
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" void* sub_141619d30(Struct_141619d30_base* self) {
    Struct_141619d30_base* base = self;  // src: GUESS (medium) byte view of self for field offsets
    void* entry = base->begin;  // src: GUESS (medium) entry pointed to by +0xa0
    if (*(int*)(*(char**)entry + 0x50) == 4) {
        (*(void (**)(void*))(self->vtbl)->unk68)(self);
        Struct_141619d30* slot = (Struct_141619d30*)base->begin;  // src: GUESS (medium) first element of the array at +0xa0
        if (slot->unk00) {
            ((PolymorphicObject*)slot->unk00)->DeletingDtor(1);
            slot = (Struct_141619d30*)base->begin;
        }
        // shift the remaining array entries down one slot
        entry = crt_memmove(slot, ((Struct_141619d30_slot*)slot)->nextSlot, base->end - (unsigned long long)((Struct_141619d30_slot*)slot)->nextSlot);  // src: GUESS (low)
        *(long long*)&base->end -= 8;
    }
    return entry;  // src: GUESS (low)
}
