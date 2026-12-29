// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 hash, 0x18-byte chained nodes, free-list growth)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Entry_1405644c0: a slot of the table as this code uses it (key, value, chain link); src: SHAPE (class not known)
struct Entry_1405644c0 {
    unsigned long long key;  // 00
    unsigned int value;      // 08
    unsigned int unk0C;      // 0C
    Entry_1405644c0* next;   // 10
};
static_assert(sizeof(Entry_1405644c0) == 0x18, "Entry_1405644c0 layout");

// stores key, value and chain link into a slot
void SetEntry_1405644c0(Entry_1405644c0* slot, const unsigned long long& key, const unsigned int& value, Entry_1405644c0* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// takes a free slot, scanning downward from the saved index; null when no slot is free
Entry_1405644c0* GetNewEntry_1405644c0(clib::BSTScatterTableBody* self, Entry_1405644c0* table) {
    Entry_1405644c0* result = nullptr;
    const unsigned int available = self->free;
    if (available != 0) {
        const unsigned int mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry_1405644c0* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}
}

// Opaque_1405644c0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405644c0_map;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_64e40(void* self);  // 140564e40

namespace {
// CRC32 of a 64-bit key, written by the constructor into the first dword; src: SHAPE (class not known)
struct CRC32Key_1405644c0 {
    // out of line: the original calls a constructor for this (0x140ce25f0)
    __declspec(noinline) explicit CRC32Key_1405644c0(unsigned long long key) { BSCRC32_CRC_8Bytes(this, key); }
    unsigned int hashValue;  // 00
};
}

// body: MUDCRAB (unmapped/support/Function_5644c0.cpp)
extern "C" bool sub_1405644c0(Opaque_1405644c0_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */, bool* replaced /* unused by the body, present in the original signature */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    CRC32Key_1405644c0 keyHash(*key);
    const unsigned int hash = keyHash.hashValue;
    for (;;) {
        Entry_1405644c0* table = (Entry_1405644c0*)self->entries;
        if (table != nullptr) {
            Entry_1405644c0* bucket = &table[hash & (unsigned)(self->capacity - 1)];
            if (bucket->next == nullptr) {
                SetEntry_1405644c0(bucket, *key, *value, (Entry_1405644c0*)self->sentinel);
                --self->free;
                return 1;
            }

            Entry_1405644c0* cursor = bucket;
            do {
                if (cursor->key == *key) {
                    cursor->value = *value;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != (Entry_1405644c0*)self->sentinel);

            Entry_1405644c0* freeSlot = GetNewEntry_1405644c0(self, table);
            if (freeSlot != nullptr) {
                CRC32Key_1405644c0 bucketHash(bucket->key);
                const unsigned int existingHash = bucketHash.hashValue;
                Entry_1405644c0* home = &table[existingHash & (unsigned)(self->capacity - 1)];
                if (bucket == home) {
                    SetEntry_1405644c0(freeSlot, *key, *value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry_1405644c0* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1405644c0(bucket, *key, *value, (Entry_1405644c0*)self->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_64e40(self);
    }
}
