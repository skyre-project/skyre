// name: BSScrapHashMap::Clear  // src: GUESS (confidence: medium) (frees entry array via ScrapHeap::Deallocate, zeroes count and cap, destroys occupied entries' keys)
// sub_1414dc520 -- scatter-table (stride 0x18) clear/free used for the user-flag table:
// for each of `cap` entries whose +0x10 link is set: run the (empty) value destructor, clear the link
// and release the key BSFixedString at the entry head; then free the entry array through the table's
// allocator and zero cap/free-count, free-index and the entry pointer.
#include "pex8_common.h"

namespace {
// Struct_1414dc520_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc520_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414dc520_entries_2) == 0x10, "Struct_1414dc520_entries_2 layout");
}

namespace {
// Struct_1414dc520_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc520_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dc520_entries) == 0x18, "Struct_1414dc520_entries layout");
}

namespace {
// Struct_1414dc520_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dc520_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFreeIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* heap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dc520_table) == 0x28, "Struct_1414dc520_table layout");
}
extern "C" void EmptyFunction_dcc40(void*, void*);  // 1414dcc40
extern "C" void sub_1414dc520(Struct_1414dc520_table* table /* src: GUESS (medium) */) noexcept {
    Struct_1414dc520_entries* entries = (Struct_1414dc520_entries*)table->entries;  // src: GUESS (medium) entry array pointer
    if (entries) {
        unsigned remaining = table->capacity;  // src: GUESS (medium) live entry count
        if (remaining) {
            do {
                --remaining;
                if (entries->next) {
                    EmptyFunction_dcc40(entries, ((Struct_1414dc520_entries_2*)entries)->unk08);
                    entries->next = 0;
                    BSFixedString_Release(entries);
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1414dc520_entries*)table->entries;
        }
        ScrapHeap_Deallocate(table->heap, entries);  // ScrapHeap::Deallocate
        *(long long*)&table->capacity = 0;
        table->entries = 0;
        table->lastFreeIndex = 0;
    } else {
        *(long long*)&table->capacity = 0;
        table->lastFreeIndex = 0;
    }
}
