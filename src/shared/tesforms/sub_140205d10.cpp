// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases used 0x10 slots, frees buffer via ScrapHeap::Deallocate at +0x18, resets count and capacity)
// Clears a 0x10-stride slot array at a1+0x20 (releasing each used slot), then resets the header fields.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_140205d10_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205d10_slots {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140205d10_slots) == 0x10, "Struct_140205d10_slots layout");
}

namespace {
// Struct_140205d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205d10_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140205d10_self) == 0x8, "Struct_140205d10_self layout");
}
extern "C" void EmptyFunction_06290(void*, void*);  // 140206290
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

extern "C" void sub_140205d10(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    try {
        char* slots = (char*)self->entries;  // src: GUESS (medium)
        if (slots) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Release only slots that hold a value.
                    if (((Struct_140205d10_slots*)slots)->unk08) {
                        EmptyFunction_06290(slots, slots + 4);
                        ((Struct_140205d10_slots*)slots)->unk08 = 0;
                    }
                    slots += 0x10;
                } while (remaining);
                slots = (char*)self->entries;
            }
            // 0x18 holds the ScrapHeap that owns the slot array.
            ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, slots);
            *(unsigned long long*)((Struct_140205d10_self*)self)->unk04 = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(unsigned long long*)((Struct_140205d10_self*)self)->unk04 = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
