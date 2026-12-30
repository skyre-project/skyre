// name: BSScatterTable::LookupKey  // src: GUESS (confidence: medium) (hashes an 8-byte key, walks 0x20-byte bucket chains with -1 terminator, returns {table,index} pair)
#include "skd_ints.h"

// sub_140de9b70: cloned from sub_140de9dd0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140de9b70: hashed-table lookup of an 8-byte key; writes {table|null, index|0} to a2 and returns a2.

namespace {
// Struct_140de9b70_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9b70_entries {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char slots[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9b70_entries) == 0x18, "Struct_140de9b70_entries layout");
}

namespace {
// Struct_140de9b70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9b70_entry {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long hashIndex;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9b70_entry) == 0x18, "Struct_140de9b70_entry layout");
}

namespace {
// Struct_140de9b70_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9b70_out {
    long long table;                    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de9b70_out) == 0x10, "Struct_140de9b70_out layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long* sub_140de9b70(s64* table /* src: GUESS (medium) */, Struct_140de9b70_out* out /* src: GUESS (medium) */, unsigned char* key /* src: GUESS (medium) */) {
    Struct_140de9b70_entries* entries;  // src: GUESS (medium) table base loaded from *table
    s64* ret_table;  // src: GUESS (medium) table to report, cleared on miss
    unsigned long long bucket_hash;  // src: GUESS (medium) masked hash of the key
    long long index;  // src: GUESS (medium) current entry index, -1 on miss
    Struct_140de9b70_entry* entry;  // src: GUESS (medium) pointer to the current 0x20-byte entry
    s64 ret_index;  // src: GUESS (medium) index to report
    bool is_missing;  // src: GUESS (high) index is negative
    long long* result;  // src: GUESS (high) return value, same as out
    unsigned long long keyFirst;  // src: GUESS (low) key byte 0
    unsigned long long keySecond;  // src: GUESS (low) key byte 1
    unsigned long long keyThird;  // src: GUESS (low) key byte 2
    unsigned long long keyFourth;  // src: GUESS (low) key byte 3
    unsigned long long keyFifth;  // src: GUESS (low) key byte 4
    unsigned long long keySixth;  // src: GUESS (low) key byte 5
    unsigned long long keySeventh;  // src: GUESS (low) key byte 6
    unsigned long long keyEighth;  // src: GUESS (low) key byte 7

    entries = (Struct_140de9b70_entries*)(*table);
    ret_table = table;
    if (entries) {
        keyFirst = key[0];
        keySecond = key[1];
        keyThird = key[2];
        keyFourth = key[3];
        keyFifth = key[4];
        keySixth = key[5];
        keySeventh = key[6];
        keyEighth = key[7];
        // mix the 8 key bytes, then mask with the table's bucket mask
        bucket_hash = (keyFirst + 0x5D02F409D62AEE81ULL * keySeventh + 0xD7C3E496A311B1BFULL * keyEighth + 0x9B302C28162C613FULL * keySixth + 0xFC5D1543EC5F01ULL * keyFifth + 0x1003FULL * (keySecond + 0x1003FULL * (keyThird + 0x1003FULL * keyFourth)) - 0x514D9AFBC3E934FBULL) & entries->sizeMask;
        index = bucket_hash;
        entry = (Struct_140de9b70_entry*)((char*)&entries->slots + 0x20 * bucket_hash);
        if (entry->index != 0xFFFFFFFFFFFFFFFEULL && entry->hashIndex == bucket_hash) {
            // walk the collision chain until the stored key matches
            while (entry->hashIndex != bucket_hash || entry->key != *(unsigned long long*)key) {
                index = entry->index;
                if (index == -1)
                    goto LABEL_8;
                entry = (Struct_140de9b70_entry*)((char*)&entries->slots + 0x20 * (unsigned long long)index);
            }
        } else {
        LABEL_8:
            index = -1;
        }
    } else {
        index = -1;
    }
    ret_index = index;
    is_missing = index < 0;
    result = (long long*)out;
    if (is_missing) {
        ret_table = nullptr;
        ret_index = 0;
    }
    out->table = (long long)ret_table;
    out->index = ret_index;
    return result;
}
