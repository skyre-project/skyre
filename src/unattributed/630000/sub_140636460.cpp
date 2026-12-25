// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (sub_140636460 is a u32-key insert-or-assign over a scatter table)
// sub_140636460: cloned from sub_140613a40 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140636460 -- BSTScatterTable<u32 key, {u32,ptr} value> insert-or-assign: hash the key
// (sub_140ce2570), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_140636d10) and retry when there is no table / no free slot.
#include <new>
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
namespace {
struct Ptr {
    void* p;
    __forceinline Ptr() : p(0) {}
    __forceinline Ptr& operator=(void* x) {
        p = x;
        return *this;
    }
};
struct Val {
    unsigned a;
    Ptr b;
    __forceinline Val(const Val& o) : a(o.a) { b = o.b.p; }
    Val& operator=(const Val&) = default;
};
struct Entry {
    unsigned key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned freeIdx;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" void BSTScatterTable_Resize_36d10(Map*);  // 140636d10
extern "C" bool sub_140636460(Map* map /* src: GUESS (high) */, const unsigned* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = map->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = map->cap - 1;  // src: GUESS (high)
            Entry* bucket = &table[mask & hashVal];  // src: GUESS (medium)
            if (!bucket->next) {
                // home bucket is free: claim it
                new (bucket) Entry(*key, *val, map->sentinel);
                --map->free;
                return true;
            }
            Entry* cur = bucket;  // src: GUESS (medium)
            do {
                // key hit in the chain: assign in place
                if (cur->key == *key) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != map->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (map->free) {
                do {
                    map->freeIdx = (map->freeIdx - 1) & mask;
                    Entry* cand = &table[map->freeIdx];  // src: GUESS (low)
                    if (!cand->next) freeSlot = cand;
                } while (!freeSlot);
                --map->free;
            }
            if (freeSlot) {
                unsigned homeHash[4];  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(homeHash, bucket->key);
                Entry* homeBucket = &table[(map->cap - 1) & homeHash[0]];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    // occupant is at its home: chain the new entry after it
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // occupant is displaced: move it to the free slot and take its place
                    Entry* prevEntry = homeBucket;  // src: GUESS (medium)
                    while (prevEntry->next != bucket) prevEntry = prevEntry->next;
                    *freeSlot = *bucket;
                    prevEntry->next = freeSlot;
                    new (bucket) Entry(*key, *val, map->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_36d10(map);  // grow and retry
    }
}
