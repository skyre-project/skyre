// name: BSTScatterTable<unsigned, unsigned long long>::Insert  // src: GUESS (confidence: medium) (chained scatter table insert; overwrites existing key, grows via named callee Grow, returns 1)
#include "skd_ints.h"
// sub_140632170 -- hash-map set (chained scatter table, 24-byte entries {key,val,next}); returns 1.

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSTScatterTable_unsigned_unsigned_long_long_Grow(void* self);  // 140632630

namespace {
struct Ent {
    unsigned key;
    unsigned long long val;
    Ent* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeIdx;
    Ent* sentinel;
    Ent* pad18;
    Ent* entries;
};
}

namespace {
// the CRC32 key hash, computed by its constructor
struct KeyHash_140632170 {
    unsigned hashValue;
    explicit KeyHash_140632170(const unsigned& key) { BSCRC32_CRC_4Bytes(&hashValue, key); }
};

// writes key, value and chain link into a slot
void SetEntry_140632170(Ent* slot, const unsigned& key, const u64& value, Ent* next) {
    slot->key = key;
    slot->val = value;
    slot->next = next;
}

// returns a free slot found by scanning down from the cursor, or null when none is free
Ent* GetNewEntry_140632170(Map* m, Ent* table) {
    Ent* result = 0;
    const unsigned available = m->freeCount;
    if (available != 0) {
        const unsigned mask = m->cap - 1;
        do {
            m->freeIdx = (m->freeIdx - 1) & mask;
            Ent* candidate = &table[m->freeIdx];
            if (candidate->next == 0)
                result = candidate;
        } while (result == 0);
        m->freeCount = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_632170.cpp)
extern "C" char sub_140632170(Map* m /* src: GUESS (medium) hash table being written */,
                              unsigned* key /* src: GUESS (medium) key pointer */,
                              u64* val /* src: GUESS (medium) value pointer */, bool*) {
    // one hash of the key, outside the retry loop
    KeyHash_140632170 keyHash(*key);
    const unsigned hash = keyHash.hashValue;
    for (;;) {
        Ent* table = m->entries;  // src: GUESS (medium) entry array base
        if (table != 0) {
            Ent* bucket = &table[hash & (m->cap - 1)];  // src: GUESS (medium) home slot for hash
            if (bucket->next == 0) {
                // Empty home slot: fill it directly.
                SetEntry_140632170(bucket, *key, *val, m->sentinel);
                --m->freeCount;
                return 1;
            }

            // Collision: walk the chain looking for an existing key.
            Ent* cursor = bucket;  // src: GUESS (medium) chain walker
            do {
                if (cursor->key == *key) {
                    cursor->val = *val;
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != m->sentinel);

            Ent* freeSlot = GetNewEntry_140632170(m, table);  // src: GUESS (medium) free entry found by scanning down
            if (freeSlot != 0) {
                // hash of the occupant's key decides whether it belongs in this chain
                const unsigned occupantKey = bucket->key;
                KeyHash_140632170 bucketHash(occupantKey);
                const unsigned existingHash = bucketHash.hashValue;
                Ent* home = &table[existingHash & (m->cap - 1)];  // src: GUESS (medium) occupant's home slot
                if (bucket == home) {
                    // Occupant belongs here: new entry goes into the free slot, chained after bucket.
                    SetEntry_140632170(freeSlot, *key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // Occupant is out of its home chain: move it to the free slot and take its place.
                    Ent* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_140632170(bucket, *key, *val, m->sentinel);
                }
                return 1;
            }
        }
        BSTScatterTable_unsigned_unsigned_long_long_Grow(m);
    }
}
