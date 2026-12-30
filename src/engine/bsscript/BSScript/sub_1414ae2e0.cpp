// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks stride-0x18 entries clearing links and keys, then frees the entry array via ScrapHeap::Dealloc)
// sub_1414ae2e0: cloned from sub_1414dc520 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414ae2e0 -- scatter-table (stride 0x18) clear/free used for the user-flag table:
// for each of `cap` entries whose +0x10 link is set: run the (empty) value destructor, clear the link
// and release the key BSFixedString at the entry head; then free the entry array through the table's
// allocator and zero cap/free-count, free-index and the entry pointer.
#include "types/_nested.h"
#include "pex8_common.h"

namespace {
// Struct_1414ae2e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ae2e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ae2e0_entry_2) == 0x10, "Struct_1414ae2e0_entry_2 layout");
}

namespace {
// Struct_1414ae2e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ae2e0_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ae2e0_entry) == 0x18, "Struct_1414ae2e0_entry layout");
}

namespace {
// Struct_1414ae2e0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ae2e0_table {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414ae2e0_table) == 0x8, "Struct_1414ae2e0_table layout");
}
extern "C" void EmptyFunction_aeab0(void*, void*);  // 1414aeab0
extern "C" void sub_1414ae2e0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) noexcept {
    Struct_1414ae2e0_entry* entry = (Struct_1414ae2e0_entry*)table->entries;  // src: GUESS (medium) entry array pointer
    if (entry) {
        unsigned remaining = table->capacity;  // src: GUESS (medium) cap
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_aeab0(entry, ((Struct_1414ae2e0_entry_2*)entry)->unk08);
                    entry->next = 0;
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1414ae2e0_entry*)table->entries;
        }
        // sub_140cdfc60 = ScrapHeap::Deallocate
        ScrapHeap_Deallocate((void*)table->allocPad, entry);
        *(long long*)((Struct_1414ae2e0_table*)table)->capacity = 0;
        table->entries = 0;
        table->good = 0;
    } else {
        *(long long*)((Struct_1414ae2e0_table*)table)->capacity = 0;
        table->good = 0;
    }
}
