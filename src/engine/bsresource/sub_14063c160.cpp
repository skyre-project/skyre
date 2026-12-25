// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: high) (hash on key.a masked by capacity, chained bucket probing with lastFree scan, assigns existing key or)
// sub_14063c160: BSTScatterTable<Key12, u32>::insert_or_assign (entry 0x18 = key{a,b,c} + value + next).
// Hash is key.a & (capacity-1); a full table is grown by sub_14063dc90 and the insert retried.
#include "skd_ints.h"
extern "C" void BSTScatterTable_Grow_3dc90(void* table);  // 14063dc90: grow

namespace {
struct Key {
    unsigned a, b, c;
};
struct Entry {
    Key key;
    unsigned value;
    Entry* next;
};
struct Table {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};

__forceinline bool KeyEq(const Key& x, const Key& y) {
    return x.c == y.c && ((((unsigned long long)x.b) << 32) | x.a) == ((((unsigned long long)y.b) << 32) | y.a);
}
}

extern "C" bool sub_14063c160(Table* table /* src: GUESS (high) */, const Key* key, const unsigned* value) {
    u64 hash = (unsigned)key->a;
    for (;;) {
        Entry* entries = table->entries;
        if (entries) {
            unsigned mask = table->capacity - 1;
            Entry* bucket = &entries[hash & mask];
            if (!bucket->next) {
                Entry* s = table->sentinel;
                bucket->key.a = key->a;
                bucket->key.b = key->b;
                bucket->key.c = key->c;
                bucket->value = *value;
                bucket->next = s;
                --table->freeCount;
                return true;
            }
            Entry* e = bucket;
            do {
                if (KeyEq(e->key, *key)) {
                    e->value = *value;
                    return true;
                }
                e = e->next;
            } while (e != table->sentinel);

            unsigned freeCount = table->freeCount;
            Entry* freeEntry = 0;  // src: GUESS (medium) free slot found by scanning down from lastFree
            if (freeCount) {
                unsigned last = table->lastFree;
                do {
                    last = (last - 1) & mask;
                    table->lastFree = last;
                    Entry* c = &entries[last];
                    freeEntry = c->next ? 0 : c;
                } while (!freeEntry);
                table->freeCount = freeCount - 1;
                if (freeEntry) {
                    Entry* home = &entries[bucket->key.a & (unsigned long long)mask];
                    if (bucket == home) {
                        Entry* n = bucket->next;
                        freeEntry->key.a = key->a;
                        freeEntry->key.b = key->b;
                        freeEntry->key.c = key->c;
                        freeEntry->value = *value;
                        freeEntry->next = n;
                        bucket->next = freeEntry;
                    } else {
                        Entry* prev = home;
                        while (prev->next != bucket)
                            prev = prev->next;
                        *freeEntry = *bucket;
                        prev->next = freeEntry;
                        Entry* s = table->sentinel;
                        bucket->key.a = key->a;
                        bucket->key.b = key->b;
                        bucket->key.c = key->c;
                        bucket->value = *value;
                        bucket->next = s;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Grow_3dc90(table);
    }
}
