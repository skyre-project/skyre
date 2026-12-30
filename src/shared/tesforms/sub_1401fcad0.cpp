// name: BSTHashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (hash-map insert-or-update with bucket chains)
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTHashMap_Resize_fdc50(void* self);  // 1401fdc50

namespace {
// Struct_1401fcad0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fcad0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long storedValue;           // 08  src: GUESS (medium)
    Struct_1401fcad0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fcad0_node) == 0x18, "Struct_1401fcad0_node layout");

// SetEntry_1401fcad0: fills a slot with a key, a value and its link.
void SetEntry_1401fcad0(Struct_1401fcad0_node* slot, const unsigned int& key, const u64& value, Struct_1401fcad0_node* next) {
    slot->key = key;
    slot->storedValue = value;
    slot->next = next;
}

// GetNewEntry_1401fcad0: scans down from the last free index for an empty slot; takes it and lowers the free count.
Struct_1401fcad0_node* GetNewEntry_1401fcad0(clib::BSTScatterTableBody* map, Struct_1401fcad0_node* table) {
    Struct_1401fcad0_node* result = nullptr;
    const unsigned int available = map->free;
    if (available != 0) {
        const unsigned int mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Struct_1401fcad0_node* candidate = &table[map->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        map->free = available - 1;
    }
    return result;
}
}

// Hash-map insert-or-update (key u32 @+0, value u64 @+8, next @+0x10; buckets @+0x20).
// body: MUDCRAB (unmapped/support/Function_1fcad0.cpp)
extern "C" bool sub_1401fcad0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    const unsigned hash = keyHash;
    for (;;) {
        Struct_1401fcad0_node* table = (Struct_1401fcad0_node*)map->entries;
        if (table) {
            Struct_1401fcad0_node* bucket = &table[hash & (map->capacity - 1)];
            if (bucket->next == nullptr) {
                // Empty bucket: write the entry directly.
                SetEntry_1401fcad0(bucket, *key, *value, (Struct_1401fcad0_node*)map->sentinel);
                --*(int*)&map->free;
                return true;
            }

            // Occupied bucket: look for an existing key in its chain first.
            Struct_1401fcad0_node* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->storedValue = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Struct_1401fcad0_node*)map->sentinel);

            Struct_1401fcad0_node* freeSlot = GetNewEntry_1401fcad0(map, table);
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                Struct_1401fcad0_node* home = &table[bucketHash & (map->capacity - 1)];
                if (bucket == home) {
                    // Occupant belongs to its home: chain the new entry right after the head.
                    SetEntry_1401fcad0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // Occupant is displaced: move it to the free slot and take its place.
                    Struct_1401fcad0_node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1401fcad0(bucket, *key, *value, (Struct_1401fcad0_node*)map->sentinel);
                }
                return true;
            }
        }
        BSTHashMap_Resize_fdc50(map);
    }
}
