// name: BSResource::EntryDB::ClearEntries  // src: GUESS (confidence: medium) (walks 0x18-stride table at +0x28, frees owned objects, zeroes counts, tail-calls base cleanup at sel)
// Clears a 0x18-stride entry table at a1+0x28 (count at +0xC), resets counts, tail-calls sub_140fca3b0(a1+8).
#include "types/_nested.h"

namespace {
// Struct_140fca510_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fca510_entry {
    void* heldArray;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140fca510_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca510_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca510_entries) == 0x18, "Struct_140fca510_entries layout");
}

namespace {
// Struct_140fca510_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca510_self {
    unsigned char _pad_0[0x8];
    unsigned char entryArray[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca510_self) == 0x10, "Struct_140fca510_self layout");
}

// Opaque_140fca510_owned: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fca510_owned;

// Opaque_140fca510_zero: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fca510_zero;
extern "C" void sub_140fca5c0(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSResourceEntryArray_Destroy(void* p);  // 140fca3b0

extern "C" __int64 sub_140fca510(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    try {
        Struct_140fca510_entries* entries = (Struct_140fca510_entries*)*(char**)&self->entries;  // src: GUESS (medium) entry table pointer at +0x28
        unsigned count;  // src: GUESS (medium) entry count at +0xC
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium) walks 0x18-stride entries
                Opaque_140fca510_zero* zero = 0;  // src: GUESS (high) null value stored into cleared entries
                do {
                    --count;
                    if (*(void**)entry) {
                        Opaque_140fca510_owned* owned = (Opaque_140fca510_owned*)((Struct_140fca510_entry*)entry)[-1].heldArray;  // src: GUESS (medium) object owned by entry
                        if (owned) {
                            sub_140fca5c0(owned);
                            operator_delete_sized(owned, 0x38);
                        }
                        *(void**)entry = zero;
                    }
                    entry += 0x18;
                } while (count);
                count = self->capacity;
            }
        } else {
            self->capacity = 0;
            count = 0;
        }
        self->free = count;
        self->good = count;
    } catch (...) {
        throw;
    }
    return BSResourceEntryArray_Destroy(((Struct_140fca510_self*)self)->entryArray);
}
