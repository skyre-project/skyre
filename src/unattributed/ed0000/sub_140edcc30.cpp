// name: ScatterMap::Set  // src: GUESS (confidence: medium) (chained scatter-table insert/overwrite)
#include "skd_ints.h"
// sub_140edcc30 -- chained scatter-table "set": hash map {+4 capacity, +8 free count, +0xc free cursor,
// +0x10 end sentinel, +0x20 24-byte entries {key, value, next}} keyed by 64-bit key with a 64-bit value.
// Overwrites the value when the key is present; otherwise inserts into the key's home slot, or (when the home
// slot is taken) into a free slot, relocating a displaced foreign entry if needed. Grows via sub_140edd120
// when the table is unallocated or full. Always returns true.

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void ScatterMap_Resize(void* map);  // 140edd120

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeCursor;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140edcc30(Map* m /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */) {
    unsigned hv;  // src: GUESS (medium) (hash of key, out param of sub_140ce25f0)
    Entry* base;  // src: GUESS (high) (table storage, m->entries)
    Entry* slot;  // src: GUESS (high) (home slot of key)
    Entry* p;  // src: GUESS (medium) (chain walker)
    Entry* freeE;  // src: GUESS (medium) (free slot found by cursor scan)
    unsigned mask;  // src: GUESS (high) (cap - 1)
    unsigned cnt;  // src: GUESS (medium) (remaining free count)
    unsigned idx;  // src: GUESS (medium) (free-cursor index)
    BSCRC32_CRC_8Bytes(&hv, *key);
    unsigned h = hv;  // src: GUESS (medium) (hash value)
    while (1) {
        base = m->entries;
        if (base) break;
    LABEL_13:
        ScatterMap_Resize(m);
    }
    mask = m->cap - 1;
    slot = base + (h & mask);
    if (slot->next) {
        p = slot;
        do {
            if (p->key == *key) {
                p->val = *val;
                return (bool)(true);
            }
            p = p->next;
        } while (p != m->sentinel);
        cnt = m->freeCount;
        freeE = nullptr;
        if (!cnt) goto LABEL_13;
        idx = m->freeCursor;
        do {
            idx = mask & (idx - 1);
            m->freeCursor = idx;
            Entry* c = base + idx;  // src: GUESS (low) (candidate free slot)
            if (c->next) c = freeE;
            freeE = c;
        } while (!freeE);
        m->freeCount = cnt - 1;
        unsigned occupantHash;  // src: GUESS (medium) (hash of the displaced entry's key)
        BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
        Entry* home = base + (occupantHash & (m->cap - 1));  // src: GUESS (high) (home slot of displaced entry)
        if (slot == home) {
            Entry* nx = slot->next;  // src: GUESS (medium) (saved chain link)
            freeE->key = *key;
            freeE->val = *val;
            freeE->next = nx;
            slot->next = freeE;
        } else {
            Entry* prev = home;  // src: GUESS (medium) (predecessor of slot in its foreign chain)
            for (Entry* i = home->next; i != slot; i = i->next) prev = i;  // src: GUESS (medium) (chain iterator)
            *freeE = *slot;
            prev->next = freeE;
            Entry* sent = m->sentinel;  // src: GUESS (high) (end sentinel)
            slot->key = *key;
            slot->val = *val;
            slot->next = sent;
        }
    } else {
        Entry* sent = m->sentinel;  // src: GUESS (high) (end sentinel)
        slot->key = *key;
        slot->val = *val;
        slot->next = sent;
        --m->freeCount;
    }
    return (bool)(true);
}
