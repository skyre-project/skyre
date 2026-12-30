// name: ScatterTable::Clear  // src: GUESS (confidence: medium) (scatter-table clear/free, initial-value table)
// sub_1414dc5c0 -- scatter-table (stride 0x20) clear/free used for the initial-value table:
// per occupied entry (link at +0x18): run the value destructor, clear the link, release the Value's
// BSFixedString payload at +0xC when the tag at +8 is 1 or 2 (identifier/string), release the key;
// then free the entry array and zero the table bookkeeping.
#include "pex8_common.h"

namespace {
// Struct_1414dc5c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc5c0_entry_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414dc5c0_entry_2) == 0x10, "Struct_1414dc5c0_entry_2 layout");
}

namespace {
// Struct_1414dc5c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc5c0_entry {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_1414dc5c0_entry) == 0x20, "Struct_1414dc5c0_entry layout");
}

namespace {
// Struct_1414dc5c0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dc5c0_table {
    unsigned char _pad_0[0x4];
    unsigned int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1414dc5c0_table) == 0x28, "Struct_1414dc5c0_table layout");
}
extern "C" void EmptyFunction_dcc50(void*, void*);  // 1414dcc50
// sub_140cdfc60 = ScrapHeap::Deallocate (known name, comment only)
// sub_140eb1100 = BSFixedString::Release (known name, comment only)
extern "C" void sub_1414dc5c0(Struct_1414dc5c0_table* table /* src: GUESS (medium) */) noexcept {
    Struct_1414dc5c0_entry* entry = (Struct_1414dc5c0_entry*)table->unk20;  // src: GUESS (medium)
    if (entry) {
        unsigned count = table->count;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->unk18) {
                    // run the value destructor, then unlink the entry
                    EmptyFunction_dcc50(entry, &entry->unk08);
                    entry->unk18 = 0;
                    // tag 1 or 2 means the Value holds a BSFixedString payload
                    if (entry->unk08 - 1 <= 1) BSFixedString_Release(((Struct_1414dc5c0_entry_2*)entry)->unk0C);
                    BSFixedString_Release(entry);
                }
                ++entry;
            } while (count);
            entry = (Struct_1414dc5c0_entry*)table->unk20;
        }
        // free the entry array, then zero the bookkeeping fields
        ScrapHeap_Deallocate(table->unk18, entry);
        *(long long*)&table->count = 0;
        table->unk20 = 0;
        table->unk0C = 0;
    } else {
        *(long long*)&table->count = 0;
        table->unk0C = 0;
    }
}
