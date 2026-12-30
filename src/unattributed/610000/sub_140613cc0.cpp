// name: BSScatterTable::Lookup  // src: GUESS (confidence: medium) (hashes u32 key, walks 32-byte bucket chain to sentinel at self+0x18, copies 16-byte payload on hit)
// sub_140613cc0 -- lookup `*pkey` (u32) in a 32-byte-entry scatter table (entries @+0x28, mask base @+0xc, sentinel @+0x18); on hit copy the 16-byte payload to *out.
#include "types/_nested.h"

namespace {
// Struct_140613cc0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140613cc0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140613cc0_entry_2) == 0x10, "Struct_140613cc0_entry_2 layout");
}

namespace {
struct Struct_140613cc0_entry;
}

namespace {
// Struct_140613cc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140613cc0_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x14];
    Struct_140613cc0_entry* unk18;  // 18
};
static_assert(sizeof(Struct_140613cc0_entry) == 0x20, "Struct_140613cc0_entry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
// the lookup of an integer key: a slot is free while next is null, a chain ends at the sentinel
static inline bool FindValue_140613cc0(const clib::BSTScatterTable* table, const int* key, unsigned long long* out) {
    struct Value {
        unsigned long long first, second;
    };
    struct Entry {
        int key;      // 00
        Value value;  // 08
        Entry* next;  // 18
    };
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, *key);
    bool found = false;
    const Entry* entries = (const Entry*)table->entries;
    if (entries) {
        const Entry* entry = &entries[hash & (table->capacity - 1)];
        if (entry->next) {
            const int wanted = *key;
            do {
                if (entry->key == wanted) {
                    *(Value*)out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != (const Entry*)table->sentinel);
        }
    }
    return found;
}

// body: MUDCRAB (bssystem/UIntPairMap613cc0.cpp)
extern "C" bool sub_140613cc0(clib::BSTScatterTable* self, int* pkey, unsigned long long* out) {
    return FindValue_140613cc0(self, pkey, out);
}
