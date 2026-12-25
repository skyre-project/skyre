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

extern "C" char sub_140632170(Map* m /* src: GUESS (medium) hash table being written */,
                              unsigned* key /* src: GUESS (medium) key pointer */,
                              u64* val /* src: GUESS (medium) value pointer */) {
    unsigned h;  // src: GUESS (medium) raw hash output of CRC32
    BSCRC32_CRC_4Bytes(&h, *key);
    unsigned hash = h;  // src: GUESS (medium) hash of the key
    Ent* base;  // src: GUESS (medium) entry array base
    for (;;) {
        base = m->entries;
        if (base) break;
    grow:
        BSTScatterTable_unsigned_unsigned_long_long_Grow(m);
    }
    unsigned mask = m->cap - 1;  // src: GUESS (high) capacity mask
    Ent* bucket = base + (hash & mask);  // src: GUESS (medium) home slot for hash
    if (bucket->next) {
        // Collision: walk the chain looking for an existing key.
        Ent* p = bucket;  // src: GUESS (medium) chain walker
        do {
            if (p->key == *key) {
                p->val = *val;
                return 1;
            }
            p = p->next;
        } while (p != m->sentinel);
        unsigned fc = m->freeCount;  // src: GUESS (medium) free entry count
        Ent* freeSlot = 0;  // src: GUESS (medium) free entry found by scanning down
        if (!fc) goto grow;
        unsigned idx = m->freeIdx;  // src: GUESS (medium) free-scan cursor
        do {
            idx = mask & (idx - 1);
            m->freeIdx = idx;
            Ent* c = base + idx;  // src: GUESS (medium) scan candidate
            if (c->next) c = freeSlot;
            freeSlot = c;
        } while (!freeSlot);
        m->freeCount = fc - 1;
        unsigned h2;  // src: GUESS (medium) hash of the occupant's key
        BSCRC32_CRC_4Bytes(&h2, bucket->key);
        Ent* home = base + (h2 & (m->cap - 1));  // src: GUESS (medium) occupant's home slot
        if (bucket == home) {
            // Occupant belongs here: new entry goes into the free slot, chained after bucket.
            Ent* nx = bucket->next;  // src: GUESS (medium) old chain link
            freeSlot->key = *key;
            freeSlot->val = *val;
            freeSlot->next = nx;
            bucket->next = freeSlot;
        } else {
            // Occupant is out of its home chain: move it to the free slot and take its place.
            Ent* q = home->next;  // src: GUESS (medium) chain walker from home
            while (q != bucket) {
                home = q;
                q = q->next;
            }
            *freeSlot = *bucket;
            home->next = freeSlot;
            Ent* s = m->sentinel;  // src: GUESS (medium) chain terminator
            bucket->key = *key;
            bucket->val = *val;
            bucket->next = s;
        }
        return 1;
    } else {
        // Empty home slot: fill it directly.
        Ent* s = m->sentinel;  // src: GUESS (medium) chain terminator
        bucket->key = *key;
        bucket->val = *val;
        bucket->next = s;
        --m->freeCount;
        return 1;
    }
}
