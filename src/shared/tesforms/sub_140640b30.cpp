// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (insert-or-assign on uint key, chained scatter table, grows via sub_140641140 when full, returns bool)
// sub_140640b30 -- hash-map insert-or-assign (BSTHashMap<uint, 16-byte value>, chained
// scatter table with free-list cursor); grows via sub_140641140 and retries when full.
extern "C" {
void BSCRC32_CRC_4Bytes(unsigned*, unsigned);
void BSTScatterTable_Resize_41140(void*);
}
namespace {
struct Value {
    unsigned long long a, b;
};
struct Entry {  // 0x20
    unsigned key;
    Value val;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned capacity;  // +4
    unsigned freeCount;  // +8
    unsigned freeIdx;                   // +0xc
    Entry* sentinel;                    // +0x10
    void* pad18;
    Entry* entries;  // +0x20
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140640b30(Map* m, const unsigned* key, const Value* val) {
    unsigned h;
    BSCRC32_CRC_4Bytes(&h, *key);
    for (;;) {
        Entry* tbl = m->entries;
        if (!tbl) {
            BSTScatterTable_Resize_41140(m);
            continue;
        }
        unsigned mask = m->capacity - 1;
        Entry* slot = &tbl[h & mask];
        if (!slot->next) {
            slot->key = *key;
            slot->val = *val;
            slot->next = m->sentinel;
            m->freeCount--;
            return true;
        }
        for (Entry* e = slot; e != m->sentinel; e = e->next) {
            if (e->key == *key) {
                e->val = *val;
                return true;
            }
        }
        unsigned fc = m->freeCount;
        if (!fc) {
            BSTScatterTable_Resize_41140(m);
            continue;
        }
        Entry* freeE = 0;
        unsigned idx = m->freeIdx;
        do {
            idx = (idx - 1) & mask;
            m->freeIdx = idx;
            Entry* c = &tbl[idx];
            freeE = c->next ? 0 : c;
        } while (!freeE);
        m->freeCount = fc - 1;
        unsigned homeHash;
        BSCRC32_CRC_4Bytes(&homeHash, slot->key);
        Entry* home = &tbl[homeHash & (m->capacity - 1)];
        if (slot == home) {
            Entry* n = slot->next;
            freeE->key = *key;
            Value v = *val;
            freeE->next = n;
            freeE->val = v;
            slot->next = freeE;
        } else {
            Entry* prev = home;
            for (Entry* i = home->next; i != slot; i = i->next) prev = i;
            *freeE = *slot;
            prev->next = freeE;
            Entry* s = m->sentinel;
            slot->key = *key;
            slot->val = *val;
            slot->next = s;
        }
        return true;
    }
}
