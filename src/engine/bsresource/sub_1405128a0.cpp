// name: BSResource::ArchiveEntryTable::Reset  // src: GUESS (confidence: low) (walks 0x18-byte entries at self+0x28, frees payloads, zeroes counts, then tail-calls a base cleanup)
// sub_1405128a0: clears 0x18-byte entries at a1+0x28 (freeing each 0x38-byte payload), resets counts, tail-calls sub_1405127b0(a1+8).
#include "types/_nested.h"

namespace {
// Struct_1405128a0_entry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405128a0_entry {
    char* heldList;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1405128a0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405128a0_entries {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405128a0_entries) == 0x18, "Struct_1405128a0_entries layout");
}

namespace {
// Struct_1405128a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405128a0_self {
    unsigned char _pad_0[0x8];
    unsigned char entryList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405128a0_self) == 0x10, "Struct_1405128a0_self layout");
}

// Opaque_1405128a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405128a0_payload;
extern "C" void sub_140512950(void* self);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSResourceEntryList_Clear(void* self);  // 1405127b0

extern "C" long long sub_1405128a0(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    try {
        Struct_1405128a0_entries* entries = (Struct_1405128a0_entries*)*(char**)&self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (entries) {
            count = self->capacity;
            if (count) {
                char* entry = (char*)&entries->next;  // src: GUESS (medium)
                do {
                    --count;
                    if (*(long long*)entry) {
                        Opaque_1405128a0_payload* payload = (Opaque_1405128a0_payload*)((Struct_1405128a0_entry*)entry)[-1].heldList;  // src: GUESS (medium)
                        if (payload) {
                            sub_140512950(payload);
                            operator_delete_sized(payload, 0x38);
                        }
                        *(long long*)entry = 0;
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
    return BSResourceEntryList_Clear(((Struct_1405128a0_self*)self)->entryList);
}
