// name: EntryTable::FillValues  // src: GUESS (confidence: low) (only one caller, a Scaleform static text snapshot; the function copies one value into each entry of a table and clears a 16-bit field)
// sub_140e77bd0: stores the dword at *value into the value field of every entry of the table, then clears the 16-bit word at +0x30 of the owner.

namespace {
// Entry: one 0x40-byte slot of the table; src: SHAPE (class not known)
struct Struct_140e77bd0_entry {
    unsigned char _pad_0[0x2C];
    unsigned int value;  // 2C
    unsigned char _pad_30[0x10];
};
static_assert(sizeof(Struct_140e77bd0_entry) == 0x40, "Struct_140e77bd0_entry layout");

// Owner: the table and its count, as this function uses them; src: SHAPE (class not known)
struct Struct_140e77bd0_owner {
    Struct_140e77bd0_entry* entries;    // 00
    unsigned long long count;           // 08
    unsigned char _pad_10[0x20];
    unsigned short flags;  // 30
    unsigned char _pad_32[0x6];
};
static_assert(sizeof(Struct_140e77bd0_owner) == 0x38, "Struct_140e77bd0_owner layout");
}

extern "C" long long sub_140e77bd0(Struct_140e77bd0_owner* owner /* src: GUESS (high) */,
                                   unsigned int* value /* src: GUESS (high) */) {
    long long result = 0;
    if (owner->count) {
        Struct_140e77bd0_entry* entry = owner->entries;
        for (unsigned long long remaining = owner->count; remaining != 0; --remaining) {
            result = *value;
            entry->value = (unsigned int)result;
            ++entry;
        }
    }
    owner->flags = 0;
    return result;
}
