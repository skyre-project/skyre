// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (CRC32-hashed table with chained collisions; updates existing key or inserts into free slot; grows on)
// sub_14029c3a0 -- BSTScatterTable<int, {u32,u32}>::insert_or_assign(key, value):
// CRC32-hashed open table with chained collisions (entry = {key, value, next}, sentinel
// at +0x10); reuses the home slot, updates an existing key, or steals a free slot
// (scanning down from the free cursor) and relocates a squatter; grows (sub_14029d9f0)
// and retries when full. Always returns true.
extern "C" {
void BSCRC32_CRC_4Bytes(unsigned*, int);  // BSCRC32<int>
void BSTScatterTable_Grow_9d9f0(void*);  // grow
}

namespace {
struct Value {
    unsigned a, b;
};
struct Entry {
    int key;
    Value value;
    Entry* next;
};
struct Table {
    unsigned pad0;
    unsigned capacity;                  // +0x04
    unsigned free;                      // +0x08
    unsigned freeIdx;                   // +0x0c
    Entry* sentinel;                    // +0x10
    char pad18[8];
    Entry* entries;  // +0x20
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14029c3a0(Table* t /* src: GUESS (medium) */, const int* key /* src: GUESS (medium) */, const Value* val /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned h = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* entries = t->entries;
        if (entries) {
            unsigned mask = t->capacity - 1;  // src: GUESS (high)
            Entry* home = &entries[mask & h];  // src: GUESS (high)
            if (home->next) {
                Entry* it = home;  // src: GUESS (medium)
                do {
                    if (it->key == *key) {
                        it->value.a = val->a;
                        it->value.b = val->b;
                        return true;
                    }
                    it = it->next;
                } while (it != t->sentinel);
                unsigned fr = t->free;  // src: GUESS (medium)
                if (fr) {
                    Entry* f = nullptr;  // src: GUESS (medium)
                    unsigned i = t->freeIdx;  // src: GUESS (medium)
                    do {
                        i = (i - 1) & mask;
                        t->freeIdx = i;
                        f = entries[i].next ? nullptr : &entries[i];
                    } while (!f);
                    t->free = fr - 1;
                    if (f) {
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&homeHash, home->key);
                        Entry* owner = &entries[(t->capacity - 1) & homeHash];  // src: GUESS (medium)
                        if (home == owner) {
                            f->key = *key;
                            *(unsigned long long*)&f->value = *(const unsigned long long*)val;
                            f->next = home->next;
                            home->next = f;
                        } else {
                            Entry* prev = owner;  // src: GUESS (high)
                            while (prev->next != home) prev = prev->next;
                            *f = *home;
                            prev->next = f;
                            home->key = *key;
                            *(unsigned long long*)&home->value = *(const unsigned long long*)val;
                            home->next = t->sentinel;
                        }
                        return true;
                    }
                }
            } else {
                home->key = *key;
                *(unsigned long long*)&home->value = *(const unsigned long long*)val;
                home->next = t->sentinel;
                --t->free;
                return true;
            }
        }
        BSTScatterTable_Grow_9d9f0(t);
    }
}
