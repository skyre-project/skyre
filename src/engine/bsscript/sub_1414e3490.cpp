// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (frees per-slot owned pointers, deallocates the slot array via ScrapHeap, zeroes count and capacity)
// sub_1414e3490: clear an array of 0x18-byte slots (each owns a pointer at +0x10), free the array, reset counts.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414e3490_slots_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3490_slots_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e3490_slots_2) == 0x10, "Struct_1414e3490_slots_2 layout");
}

namespace {
// Struct_1414e3490_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3490_slots {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3490_slots) == 0x18, "Struct_1414e3490_slots layout");
}

namespace {
// Struct_1414e3490_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3490_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3490_self) == 0x8, "Struct_1414e3490_self layout");
}
extern "C" void EmptyFunction_e4180(void* slot /* src: GUESS (low) */, void* slotData /* src: GUESS (low) */);  // 1414e4180: nullsub in retail
extern "C" void BSFixedString_Release(void* slot /* src: GUESS (low) */);  // 140eb1100: BSFixedString::Release
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140cdfc60: ScrapHeap::Deallocate

extern "C" void sub_1414e3490(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    try {
        Struct_1414e3490_slots* slots = (Struct_1414e3490_slots*)self->entries;  // src: GUESS (medium) slot array at +0x20
        if (slots) {
            int count = self->capacity;  // src: GUESS (medium) slot count at +4
            if (count) {
                do {
                    --count;
                    // free the per-slot owned pointer, if any
                    if (slots->next) {
                        EmptyFunction_e4180(slots, ((Struct_1414e3490_slots_2*)slots)->unk08);
                        slots->next = 0;
                        BSFixedString_Release(slots);
                    }
                    ++slots;
                } while (count);
                slots = (Struct_1414e3490_slots*)self->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, slots);
            *(long long*)((Struct_1414e3490_self*)self)->capacity = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_1414e3490_self*)self)->capacity = 0;
            self->good = 0;
        }
    } catch (...) { throw; }
}
