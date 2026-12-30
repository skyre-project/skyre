// name: HashTable::Find  // src: GUESS (confidence: low) (bucket index from hash, chain walk to sentinel at +0x18)
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: hash of key (CRC32Calculator::SizeOf64)

// the lookup of an integer key: a slot is free while next is null, a chain ends at the sentinel
static inline bool FindValue_14076ac30(const clib::BSTScatterTable* table, const u64* key, u64* out) {
    struct Entry {
        u64 key;      // 00
        u64 value;    // 08
        Entry* next;  // 10
    };
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *key);
    bool found = false;
    const Entry* entries = (const Entry*)table->entries;
    if (entries) {
        const Entry* entry = &entries[hash & (table->capacity - 1)];
        if (entry->next) {
            const u64 wanted = *key;
            do {
                if (entry->key == wanted) {
                    *out = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != (const Entry*)table->sentinel);
        }
    }
    return found;
}

// Hash-map lookup: returns true and stores the value to *out if key is found.
// body: MUDCRAB (bssystem/UIntMap1f5830.cpp)
extern "C" bool sub_14076ac30(clib::BSTScatterTable* self, u64* keyPtr, u64* valueOut) {
    return FindValue_14076ac30(self, keyPtr, valueOut);
}
