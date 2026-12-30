// name: TESForm::ClearEntryArray  // src: GUESS (confidence: low) (iterates a 0x18-byte entry array at +0x1818, frees each entry's sub-object, then zeroes count and po)
// Tears down the entry array at this+0x1818 (count at this+4) and resets the header fields.

namespace {
// Struct_14045cbf0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045cbf0_base {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x1808];
    void* entries;  // 1818  src: GUESS (medium)
};
static_assert(sizeof(Struct_14045cbf0_base) == 0x1820, "Struct_14045cbf0_base layout");
}
#include "types/_nested.h"

namespace {
// Struct_14045cbf0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045cbf0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14045cbf0_entry_2) == 0x10, "Struct_14045cbf0_entry_2 layout");
}

namespace {
// Struct_14045cbf0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045cbf0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14045cbf0_entry) == 0x18, "Struct_14045cbf0_entry layout");
}
extern "C" void EmptyFunction_5d1e0(void*, void*);  // 14045d1e0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14045cbf0(Struct_14045cbf0_base* self /* src: GUESS (medium) */) {
    try {
        Struct_14045cbf0_base* base = self;  // src: GUESS (medium)
        Struct_14045cbf0_entry* entry = (Struct_14045cbf0_entry*)base->entries;  // src: GUESS (medium)
        if (entry) {
            unsigned int remaining = base->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_5d1e0(entry, ((Struct_14045cbf0_entry_2*)entry)->unk08);
                        entry->next = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;  // entries are 0x18 bytes
                } while (remaining);
            }
            *(unsigned long long*)&base->capacity = 0;
            base->entries = 0;
            base->freeIndex = 0;
        } else {
            *(unsigned long long*)&base->capacity = 0;
            base->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
