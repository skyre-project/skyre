// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table insert with key overwrite, collision relocation, and Rehash growth via sub_140314d70)
// sub_140313d40 - hash-map Insert/SetAt: scatter table of 24-byte entries {u32 key, u64 value,
// next*} at map+0x20 (capacity +4, free count +8, free cursor +0xc, end sentinel +0x10).
// Finds key (overwrite value) or inserts it, relocating a colliding entry that is not in its
// home bucket; grows the table via sub_140314d70 when no free slot exists. Always true.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
struct Struct_140313d40_e;
}

namespace {
// Struct_140313d40_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313d40_e {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mappedValue;                    // 08  src: GUESS (medium)
    Struct_140313d40_e* next;          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313d40_e) == 0x18, "Struct_140313d40_e layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Rehash_14d70(void* map);  // 140314d70

// writes key, value and link into one entry of the scatter table
namespace {
void SetEntry_140313d40(Struct_140313d40_e* slot, const unsigned int& key, const s64& value, Struct_140313d40_e* next) {
    slot->key = key;
    slot->mappedValue = value;
    slot->next = next;
}

// scans backwards from the cursor for an entry whose link is empty; null when none is free
Struct_140313d40_e* GetNewEntry_140313d40(clib::BSTScatterTableBody* map, Struct_140313d40_e* table) {
    Struct_140313d40_e* result = 0;
    unsigned int available = map->free;
    if (available != 0) {
        const unsigned int mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Struct_140313d40_e* candidate = &table[map->good];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        map->free = available - 1;
    }
    return result;
}
}

namespace {
// CRC32 of a key; the object itself is the hash slot, filled by the constructor
struct KeyHash_140313d40 {
    unsigned int hashValue;
    explicit KeyHash_140313d40(const unsigned int& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};
}

// body: MUDCRAB (unmapped/support/Function_313d40.cpp)
extern "C" bool sub_140313d40(clib::BSTScatterTableBody* map /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, s64* val /* src: GUESS (high) */, bool*) {
    KeyHash_140313d40 crc(*key);  // src: GUESS (medium) hash of the key
    const unsigned keyHash = crc.hashValue;  // copied out once, so it stays in a register across the loop
    for (;;) {
        Struct_140313d40_e* table = (Struct_140313d40_e*)map->entries;
        if (table) {
            Struct_140313d40_e* bucket = &table[keyHash & (map->capacity - 1)];  // src: GUESS (medium) home bucket of key
            if (!bucket->next) {
                SetEntry_140313d40(bucket, *key, *val, (Struct_140313d40_e*)map->sentinel);
                --map->free;
                return 1;
            }

            Struct_140313d40_e* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->mappedValue = *val;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Struct_140313d40_e*)map->sentinel);

            Struct_140313d40_e* freeSlot = GetNewEntry_140313d40(map, table);
            if (freeSlot) {
                KeyHash_140313d40 bucketHash(bucket->key);  // src: GUESS (medium) hash of the colliding entry's key
                Struct_140313d40_e* home = &table[bucketHash.hashValue & (map->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140313d40(freeSlot, *key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // colliding entry is out of its home bucket: move it to the free slot
                    Struct_140313d40_e* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140313d40(bucket, *key, *val, (Struct_140313d40_e*)map->sentinel);
                }
                return 1;
            }
        }
        // no table or no free slot: rehash, then retry the lookup
        BSTScatterTable_Rehash_14d70(map);
    }
}
