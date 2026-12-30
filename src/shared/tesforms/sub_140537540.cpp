// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (Clone of the named BSTHashMap::Insert; updates an existing key or inserts into a free slot with chai)
// sub_140537540: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140537540_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140537540_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_140537540_bucket* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140537540_bucket) == 0x18, "Struct_140537540_bucket layout");
}

// Opaque_140537540_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140537540_map;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_37870(void* self);  // 140537870

namespace {
// BSCRC32_64: the key hash; the CRC helper stores it in the first dword of the object.
struct BSCRC32Hash_140537540 {
    explicit BSCRC32Hash_140537540(const unsigned long long& key) { BSCRC32_CRC_8Bytes(&hashValue, key); }
    unsigned int hashValue;
};


// SetEntry_140537540: fills a slot with its key, value and chain link.
void SetEntry_140537540(Struct_140537540_bucket* slot, const unsigned long long& key, const unsigned int& value, Struct_140537540_bucket* next) {
    slot->key = key;
    slot->mappedValue = value;
    slot->next = next;
}

// GetNewEntry_140537540: walks back from the last free index to an empty slot; null when none is left.
Struct_140537540_bucket* GetNewEntry_140537540(clib::BSTScatterTableBody* self, Struct_140537540_bucket* table) {
    Struct_140537540_bucket* result = 0;
    const int available = self->free;
    if (available != 0) {
        const unsigned int mask = (unsigned int)self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Struct_140537540_bucket* candidate = &table[self->good];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        self->free = available - 1;
    }
    return result;
}
}

// Bucket nodes are 0x18 bytes: key at +0, value at +8, chain link at +0x10.
// body: MUDCRAB (unmapped/support/Function_537540.cpp)
extern "C" bool sub_140537540(Opaque_140537540_map* map /* src: GUESS (medium) */, const unsigned long long& key /* src: GUESS (medium) */, const unsigned int& value /* src: GUESS (medium) */, bool*) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    BSCRC32Hash_140537540 keyHash(key);
    const unsigned int hash = keyHash.hashValue;
    for (;;) {
        Struct_140537540_bucket* table = (Struct_140537540_bucket*)self->entries;
        if (table != 0) {
            Struct_140537540_bucket* bucket = &table[hash & ((unsigned int)self->capacity - 1)];
            if (bucket->next == 0) {
                SetEntry_140537540(bucket, key, value, (Struct_140537540_bucket*)self->sentinel);
                --self->free;
                return true;
            }

            Struct_140537540_bucket* cursor = bucket;
            do {
                if (cursor->key == key) {
                    cursor->mappedValue = value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != (Struct_140537540_bucket*)self->sentinel);

            Struct_140537540_bucket* freeSlot = GetNewEntry_140537540(self, table);
            if (freeSlot != 0) {
                BSCRC32Hash_140537540 bucketHash(bucket->key);
                const unsigned int existingHash = bucketHash.hashValue;
                Struct_140537540_bucket* home = &table[existingHash & ((unsigned int)self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_140537540(freeSlot, key, value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Struct_140537540_bucket* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140537540(bucket, key, value, (Struct_140537540_bucket*)self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_37870(self);
    }
}
