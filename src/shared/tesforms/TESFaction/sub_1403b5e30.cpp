// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets, free-slot search, rehash-on-empty)
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct Struct_1403b5e30_bucket;
}

namespace {
// Struct_1403b5e30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_base {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int available;                          // 08  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    Struct_1403b5e30_bucket* sentinel;     // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_1403b5e30_bucket* buckets;     // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b5e30_base) == 0x28, "Struct_1403b5e30_base layout");
}

namespace {
// Struct_1403b5e30_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int storedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_1403b5e30_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403b5e30_bucket) == 0x18, "Struct_1403b5e30_bucket layout");
}

struct Table;
extern "C" void BSTScatterTable_Rehash_b6420(void* self);  // 1403b6420: BSTScatterTable::Rehash
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

namespace {
// stores a new entry into a slot: key, value and the link to the next node
void SetEntry_1403b5e30(Struct_1403b5e30_bucket* slot, const u64& key, const unsigned int& val, Struct_1403b5e30_bucket* next) {
    slot->key = key;
    slot->storedValue = val;
    slot->next = next;
}

// takes the next free node, searching down from the last one handed out; a node is free when its link is null
Struct_1403b5e30_bucket* GetNewEntry_1403b5e30(Struct_1403b5e30_base* base, Struct_1403b5e30_bucket* table) {
    Struct_1403b5e30_bucket* result = 0;
    const unsigned int available = base->available;
    if (available != 0) {
        const unsigned int mask = base->capacity - 1;
        do {
            base->lastFreeIndex = (base->lastFreeIndex - 1) & mask;
            Struct_1403b5e30_bucket* candidate = &table[base->lastFreeIndex];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        base->available = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (skyrim_shared/forms/TESFaction_3b5e30.cpp)
extern "C" char sub_1403b5e30(Table* self, u64* key, unsigned* val, bool* /* unused */) {
    Struct_1403b5e30_base* base = (Struct_1403b5e30_base*)self;  // src: GUESS (medium) (alias of self used for field offsets)
    unsigned keyHash;
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    const unsigned hash = keyHash;  // src: GUESS (medium) (low bits pick the bucket)
    for (;;) {
        Struct_1403b5e30_bucket* buckets = base->buckets;  // src: GUESS (medium) (bucket array base)
        if (buckets) {
            Struct_1403b5e30_bucket* bucket = &buckets[hash & (base->capacity - 1)];  // src: GUESS (medium) (bucket for key)
            if (!bucket->next) {
                // empty bucket: the new entry takes it and the sentinel ends its chain
                SetEntry_1403b5e30(bucket, *key, *val, base->sentinel);
                --base->available;
                return 1;
            }

            Struct_1403b5e30_bucket* node = bucket;  // src: GUESS (medium) (chain iterator)
            do {
                if (node->key == *key) {
                    node->storedValue = *val;
                    return 1;
                }
                node = node->next;
            } while (node != base->sentinel);

            // take the next free node, searching down from the last one handed out
            Struct_1403b5e30_bucket* freeSlot = GetNewEntry_1403b5e30(base, buckets);  // src: GUESS (medium) (free node found by search)
            if (freeSlot) {
                unsigned existingKey;
                BSCRC32_CRC_8Bytes(&existingKey, bucket->key);
                Struct_1403b5e30_bucket* home = &buckets[existingKey & (base->capacity - 1)];  // src: GUESS (low) (home bucket of the displaced entry)
                if (bucket == home) {
                    // the existing entry stays; the new one is linked in behind it
                    SetEntry_1403b5e30(freeSlot, *key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // the existing entry belongs to another chain: move it to the free node and take its place
                    Struct_1403b5e30_bucket* prev = home;  // src: GUESS (low) (chain walker)
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_1403b5e30(bucket, *key, *val, base->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_Rehash_b6420(self);  // no free node or no bucket array: grow, then try again
    }
}
