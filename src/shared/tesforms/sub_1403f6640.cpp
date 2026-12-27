// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-node scan, updates value on matching key, grows via sub_1403f6a30 when ful)
// sub_1403f6640: hash-map insert-or-update (key,value) with chained buckets, grow via sub_1403f6a30
#include "types/_nested.h"
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// one node of a scatter table: the key, its value and the next node of the chain; the bucket array is an array of these
struct Entry_1403f6640 {
    unsigned int key;       // 00
    unsigned int value;     // 04
    Entry_1403f6640* next;  // 08
};
static_assert(sizeof(Entry_1403f6640) == 0x10, "Entry_1403f6640 size");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_f6a30(void* self);  // 1403f6a30

namespace {
// the CRC32 hash of one key: the constructor runs the CRC into hashValue
struct CRC32Hash_1403f6640 {
    unsigned int hashValue;  // 00
    explicit CRC32Hash_1403f6640(const unsigned int& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};
}

namespace {
// stores a key, its value and the chain link into one node
void SetEntry_1403f6640(Entry_1403f6640* slot, const unsigned int& key, const unsigned int& value, Entry_1403f6640* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// the free node handed out next: scans down from map->good for a node without a chain link; null when the table has no free node
Entry_1403f6640* GetNewEntry_1403f6640(clib::BSTScatterTableBody* map, Entry_1403f6640* table) {
    Entry_1403f6640* result = nullptr;
    const int available = map->free;
    if (available != 0) {
        const unsigned int mask = map->capacity - 1;
        do {
            map->good = (map->good - 1) & mask;
            Entry_1403f6640* candidate = &table[map->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        *(int*)&map->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (skyrim_shared/audio/BGSAcousticSpaceListener_3f6640.cpp)
extern "C" char sub_1403f6640(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, unsigned* value /* src: GUESS (high) */, bool*) {
    // hash is CRC32CalculatorHash32 (sub_140ce2570)
    CRC32Hash_1403f6640 keyHash(*key);  // src: GUESS (medium) hash of the key being inserted
    const unsigned int hash = keyHash.hashValue;  // src: GUESS (medium) hash of the key
    for (;;) {
        Entry_1403f6640* table = (Entry_1403f6640*)map->entries;  // src: GUESS (medium) bucket array at map+0x20
        if (table != nullptr) {
            Entry_1403f6640* bucket = &table[hash & (map->capacity - 1)];  // src: GUESS (medium) bucket selected by hash & mask
            if (bucket->next == nullptr) {
                SetEntry_1403f6640(bucket, *key, *value, (Entry_1403f6640*)map->sentinel);
                --*(int*)&map->free;
                return 1;
            }

            Entry_1403f6640* cursor = bucket;  // src: GUESS (medium) walks the bucket chain
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_1403f6640*)map->sentinel);

            Entry_1403f6640* freeSlot = GetNewEntry_1403f6640(map, table);  // src: GUESS (medium) free node found for chained insert
            if (freeSlot != nullptr) {
                CRC32Hash_1403f6640 bucketHash(bucket->key);  // src: GUESS (medium) hash of the key already in the bucket
                const unsigned int existingHash = bucketHash.hashValue;  // src: GUESS (medium) hash of the key already in the bucket
                Entry_1403f6640* home = &table[existingHash & (map->capacity - 1)];
                if (bucket == home) {
                    SetEntry_1403f6640(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry_1403f6640* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1403f6640(bucket, *key, *value, (Entry_1403f6640*)map->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Grow_f6a30(map);
    }
}
