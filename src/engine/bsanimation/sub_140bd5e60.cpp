// name: BSTScatterTable<BSFixedString, Value14>::insert  // src: GUESS (confidence: medium) (0x28-byte entries {BSFixedString key; 0x14-byte value; next}, hash sub_140ce25f0 on the pooled pointer, grow sub_140bdab80; only caller sub_140bd1690)
// sub_140bd5e60 -- insert-or-assign (key = *a2, a BSFixedString copy-constructed into the slot with sub_140eb1040;
// value = 0x14 bytes at a3) into a scatter table: free home slot -> store; key already chained -> overwrite value;
// else take a free slot (scan down from +0xC) and chain it behind the home entry, or move the foreign occupant of
// the home slot there (raw 0x28-byte copy, no refcount change) and store into home. No free slot -> grow, retry.
// Always returns true. Retail-asm checked (0x140bd5e60).
#include <stddef.h>
#include <string.h>

extern "C" void BSCRC32_CRC_8Bytes(unsigned* outHash, long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScatterTable_Grow_dab80(void* table);  // 140bdab80

namespace {
struct Value {
    unsigned long long a;               // +0x00 // src: GUESS (low)
    unsigned long long b;               // +0x08 // src: GUESS (low)
    unsigned c;                         // +0x10 // src: GUESS (low)
};
struct Entry {
    void* key;                          // +0x00 BSFixedString // src: GUESS (medium)
    unsigned long long a;               // +0x08 // src: GUESS (low)
    unsigned long long b;               // +0x10 // src: GUESS (low)
    unsigned c;                         // +0x18 // src: GUESS (low)
    unsigned pad1c;  // src: GUESS (low)
    Entry* next;  // +0x20 (null = free; table sentinel = end of chain) // src: GUESS (medium)
};
struct Table {
    unsigned pad00;                     // +0x00 // src: GUESS (low)
    unsigned capacity;                  // +0x04 // src: GUESS (medium)
    unsigned freeCount;                 // +0x08 // src: GUESS (medium)
    unsigned freeIdx;                   // +0x0C // src: GUESS (medium)
    Entry* sentinel;                    // +0x10 // src: GUESS (medium)
    void* pad18;                        // +0x18 // src: GUESS (low)
    Entry* entries;                     // +0x20 // src: GUESS (medium)
};
static_assert(sizeof(Entry) == 0x28, "entry");
static_assert(offsetof(Entry, next) == 0x20, "next");
static_assert(offsetof(Table, entries) == 0x20, "entries");

__forceinline void StoreValue(Entry* e /* src: GUESS (high) */, const Value* v /* src: GUESS (high) */) {
    e->a = v->a;
    e->b = v->b;
    e->c = v->c;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140bd5e60(Table* t /* src: GUESS (medium) */, void** key /* src: GUESS (medium) */, Value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (long long)*key);
    for (;;) {
        Entry* entries = t->entries;
        if (entries) {
            unsigned mask = t->capacity - 1;  // src: GUESS (medium)
            Entry* home = &entries[mask & hash];  // src: GUESS (medium)
            if (!home->next) {
                Entry* end = t->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(&home->key, key);
                StoreValue(home, value);
                home->next = end;
                --t->freeCount;
                return true;
            }
            Entry* e = home;  // src: GUESS (medium)
            do {
                if (e->key == *key) {
                    StoreValue(e, value);
                    return true;
                }
                e = e->next;
            } while (e != t->sentinel);
            if (t->freeCount) {
                unsigned idx = t->freeIdx;  // src: GUESS (medium)
                Entry* fresh = 0;  // src: GUESS (medium)
                do {
                    idx = (idx - 1) & mask;
                    t->freeIdx = idx;
                    Entry* cand = &entries[idx];  // src: GUESS (low)
                    fresh = cand->next ? 0 : cand;
                } while (!fresh);
                --t->freeCount;
                unsigned occupantHash;  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(&occupantHash, (long long)home->key);
                Entry* occHome = &entries[(t->capacity - 1) & occupantHash];  // src: GUESS (medium)
                if (home == occHome) {
                    Entry* nx = home->next;  // src: GUESS (medium)
                    BSFixedString_ctor_b1040(&fresh->key, key);
                    StoreValue(fresh, value);
                    fresh->next = nx;
                    home->next = fresh;
                } else {
                    Entry* prev = occHome;  // src: GUESS (medium)
                    while (prev->next != home) prev = prev->next;
                    memcpy(fresh, home, sizeof(Entry));
                    prev->next = fresh;
                    Entry* end = t->sentinel;  // src: GUESS (medium)
                    BSFixedString_ctor_b1040(&home->key, key);
                    StoreValue(home, value);
                    home->next = end;
                }
                return true;
            }
        }
        BSScatterTable_Grow_dab80(t);
    }
}
