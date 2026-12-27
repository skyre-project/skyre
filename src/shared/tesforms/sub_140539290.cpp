// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (clone of sub_1405644c0, which the header names as BSTHashMap::Insert)
// sub_140539290: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_39a10(void* self);  // 140539a10

// Opaque_140539290_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140539290_map;

namespace {
// Entry_140539290: one slot of the scatter table; src: SHAPE (class not known)
struct Entry_140539290 {
    unsigned long long key;  // 00
    unsigned int value;      // 08
    unsigned int unk0C;      // 0C
    Entry_140539290* next;   // 10
};
static_assert(sizeof(Entry_140539290) == 0x18, "Entry_140539290 layout");

// the 32-bit hash of a 64-bit key, held as a local object: the hash is written by the call
struct Hash32_140539290 {
    explicit Hash32_140539290(const unsigned long long& key) { BSCRC32_CRC_8Bytes(&hashValue, key); }
    unsigned int hashValue;
};

// the constructor is an out-of-line call, as in the original; the local lives in the frame

// SetEntry: writes key, value and next link into a slot; key and value are passed by reference, as in the original
void SetEntry_140539290(Entry_140539290* slot, const unsigned long long& key, const unsigned int& value, Entry_140539290* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// GetNewEntry: scans down from the last free index for an empty slot; the free count drops by one when one is found
Entry_140539290* GetNewEntry_140539290(clib::BSTScatterTableBody* self, Entry_140539290* table) {
    Entry_140539290* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry_140539290* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_539290.cpp)
extern "C" bool sub_140539290(Opaque_140539290_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */, bool*) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    Hash32_140539290 keyHash(*key);
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Entry_140539290* table = (Entry_140539290*)self->entries;
        if (table) {
            Entry_140539290* bucket = &table[hash & (self->capacity - 1)];
            if (!bucket->next) {
                // bucket is empty: the new entry goes into its head
                SetEntry_140539290(bucket, *key, *value, (Entry_140539290*)self->sentinel);
                --self->free;
                return true;
            }

            // bucket is occupied: check the chain for an existing key first
            Entry_140539290* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_140539290*)self->sentinel);

            // key not found: take a free entry if one is left
            Entry_140539290* freeSlot = GetNewEntry_140539290(self, table);
            if (freeSlot) {
                Hash32_140539290 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;
                Entry_140539290* home = &table[existingHash & (self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140539290(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant belongs to another bucket: move it to the free slot and relink
                    Entry_140539290* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140539290(bucket, *key, *value, (Entry_140539290*)self->sentinel);
                }
                return true;
            }
        }
        // no free entry or no table yet: grow and try again
        BSTScatterTable_Resize_39a10(self);
    }
}
