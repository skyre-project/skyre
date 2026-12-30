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
    int unk04;                          // 04
    int available;                          // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    Struct_1403b5e30_bucket* unk10;     // 10
    unsigned char _pad_18[0x8];
    Struct_1403b5e30_bucket* buckets;     // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403b5e30_base) == 0x28, "Struct_1403b5e30_base layout");
}

namespace {
// Struct_1403b5e30_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_bucket {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1403b5e30_bucket* unk10;     // 10
};
static_assert(sizeof(Struct_1403b5e30_bucket) == 0x18, "Struct_1403b5e30_bucket layout");
}

struct Table;
extern "C" void BSTScatterTable_Rehash_b6420(void* self);  // 1403b6420: BSTScatterTable::Rehash
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

namespace {
// stores a new entry into a slot: key, value and the link to the next node
void SetEntry_1403b5e30(Struct_1403b5e30_bucket* slot, const u64& key, const unsigned int& val, Struct_1403b5e30_bucket* next) {
    slot->unk00 = key;
    slot->unk08 = val;
    slot->unk10 = next;
}

// takes the next free node, searching down from the last one handed out; a node is free when its link is null
Struct_1403b5e30_bucket* GetNewEntry_1403b5e30(Struct_1403b5e30_base* base, Struct_1403b5e30_bucket* table) {
    Struct_1403b5e30_bucket* result = 0;
    const unsigned int available = base->available;
    if (available != 0) {
        const unsigned int mask = base->unk04 - 1;
        do {
            base->unk0C = (base->unk0C - 1) & mask;
            Struct_1403b5e30_bucket* candidate = &table[base->unk0C];
            if (candidate->unk10 == 0)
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
            Struct_1403b5e30_bucket* bucket = &buckets[hash & (base->unk04 - 1)];  // src: GUESS (medium) (bucket for key)
            if (!bucket->unk10) {
                // empty bucket: the new entry takes it and the sentinel ends its chain
                SetEntry_1403b5e30(bucket, *key, *val, base->unk10);
                --base->available;
                return 1;
            }

            Struct_1403b5e30_bucket* node = bucket;  // src: GUESS (medium) (chain iterator)
            do {
                if (node->unk00 == *key) {
                    node->unk08 = *val;
                    return 1;
                }
                node = node->unk10;
            } while (node != base->unk10);

            // take the next free node, searching down from the last one handed out
            Struct_1403b5e30_bucket* freeSlot = GetNewEntry_1403b5e30(base, buckets);  // src: GUESS (medium) (free node found by search)
            if (freeSlot) {
                unsigned existingKey;
                BSCRC32_CRC_8Bytes(&existingKey, bucket->unk00);
                Struct_1403b5e30_bucket* home = &buckets[existingKey & (base->unk04 - 1)];  // src: GUESS (low) (home bucket of the displaced entry)
                if (bucket == home) {
                    // the existing entry stays; the new one is linked in behind it
                    SetEntry_1403b5e30(freeSlot, *key, *val, bucket->unk10);
                    bucket->unk10 = freeSlot;
                } else {
                    // the existing entry belongs to another chain: move it to the free node and take its place
                    Struct_1403b5e30_bucket* prev = home;  // src: GUESS (low) (chain walker)
                    while (prev->unk10 != bucket)
                        prev = prev->unk10;
                    *freeSlot = *bucket;
                    prev->unk10 = freeSlot;
                    SetEntry_1403b5e30(bucket, *key, *val, base->unk10);
                }
                return 1;
            }
        }
        BSTScatterTable_Rehash_b6420(self);  // no free node or no bucket array: grow, then try again
    }
}
