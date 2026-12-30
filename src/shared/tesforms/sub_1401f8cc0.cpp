// name: ResetHandleArray  // src: GUESS (confidence: low) (loops a 0x20-stride entry array releasing handles at +0x18, zeroes counts, then tail-calls a base-cl)
// sub_1401f8cc0: clear per-entry handles in a 0x20-stride array at a1+0x28 (count a1+0xC), then tail-call sub_1401fd7f0(a1+8).
#include "types/_nested.h"

namespace {
// Struct_1401f8cc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8cc0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f8cc0_entry_2) == 0x10, "Struct_1401f8cc0_entry_2 layout");
}

namespace {
// Struct_1401f8cc0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8cc0_entry {
    unsigned char _pad_0[0x18];
    long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8cc0_entry) == 0x20, "Struct_1401f8cc0_entry layout");
}

namespace {
// Struct_1401f8cc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8cc0_self {
    unsigned char _pad_0[0x8];
    unsigned char pointers[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f8cc0_self) == 0x10, "Struct_1401f8cc0_self layout");
}
extern "C" void EmptyFunction_fdc30(void*, void*);  // 1401fdc30
extern "C" void sub_1401fd7f0(void*);

extern "C" void sub_1401f8cc0(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    Struct_1401f8cc0_entry* entry = (Struct_1401f8cc0_entry*)*(char**)&self->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (entry) {
        count = self->capacity;
        if (count) {
            do {
                --count;
                // Release the handle only if one is held in this entry.
                if (entry->next) {
                    EmptyFunction_fdc30(entry, ((Struct_1401f8cc0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            count = self->capacity;
        }
    } else {
        self->capacity = 0;
        count = 0;
    }
    self->free = count;
    self->good = count;
    // Tail-call the base-class cleanup (PointerArray::Destroy, sub_1401fd7f0).
    sub_1401fd7f0(((Struct_1401f8cc0_self*)self)->pointers);
}
