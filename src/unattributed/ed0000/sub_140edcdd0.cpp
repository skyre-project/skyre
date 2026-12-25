// name: ScatterMapU8::Set  // src: GUESS (confidence: medium) (same chained scatter-table insert as ScatterMap::Set, but the value is a single byte; grows via Hash)
// sub_140edcdd0 -- same chained scatter-table "set" as sub_140edcc30, but the mapped value is a single byte
// (entries {u64 key, u8 value, next}); grows via sub_140edd3a0. Always returns true.

namespace {
// Struct_140edcdd0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140edcdd0_val {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140edcdd0_val) == 0x8, "Struct_140edcdd0_val layout");
}
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void HashTable_Grow_dd3a0(void* map);  // 140edd3a0

namespace {
struct Entry {
    unsigned long long key;
    unsigned char val;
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

extern "C" bool sub_140edcdd0(Map* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Struct_140edcdd0_val* val /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (high) output of sub_140ce25f0
    Entry* table;  // src: GUESS (medium) slot array, grown when null
    Entry* slot;  // src: GUESS (medium) bucket for the hash
    Entry* p;  // src: GUESS (medium) chain walker
    Entry* freeE;  // src: GUESS (medium) free entry taken for a new key
    unsigned mask, cnt, idx;  // src: GUESS (medium) mask = cap - 1; cnt = free slots left; idx = free cursor
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (medium)
    while (1) {
        table = map->entries;
        if (table) break;
    LABEL_13:
        HashTable_Grow_dd3a0(map);
    }
    mask = map->cap - 1;
    slot = table + (hash & mask);
    if (slot->next) {
        // Bucket is occupied: look for an existing key in the chain first.
        p = slot;
        do {
            if (p->key == *key) {
                p->val = val->unk00;
                return true;
            }
            p = p->next;
        } while (p != map->sentinel);
        cnt = map->freeCount;
        freeE = nullptr;
        if (!cnt) goto LABEL_13;
        // Scan backwards from the cursor for an empty entry.
        idx = map->freeCursor;
        do {
            idx = mask & (idx - 1);
            map->freeCursor = idx;
            Entry* c = table + idx;  // src: GUESS (medium) candidate entry at the cursor
            if (c->next) c = freeE;
            freeE = c;
        } while (!freeE);
        map->freeCount = cnt - 1;
        unsigned homeHash;  // src: GUESS (medium) hash of the occupant's key
        BSCRC32_CRC_8Bytes(&homeHash, slot->key);
        Entry* home = table + (homeHash & (map->cap - 1));  // src: GUESS (medium) occupant's home bucket
        if (slot == home) {
            // Occupant belongs here: the new entry goes into the free slot, chained after it.
            Entry* nx = slot->next;  // src: GUESS (medium)
            freeE->key = *key;
            freeE->val = val->unk00;
            freeE->next = nx;
            slot->next = freeE;
        } else {
            // Occupant is displaced: move it to the free slot and relink its predecessor.
            Entry* prev = home;  // src: GUESS (medium)
            for (Entry* i = home->next; i != slot; i = i->next) prev = i;  // src: GUESS (medium) chain walker to the occupant's predecessor
            *freeE = *slot;
            prev->next = freeE;
            Entry* sent = map->sentinel;  // src: GUESS (medium)
            slot->key = *key;
            slot->val = val->unk00;
            slot->next = sent;
        }
    } else {
        // Bucket is empty: write the entry directly.
        Entry* sent = map->sentinel;  // src: GUESS (medium)
        slot->key = *key;
        slot->val = val->unk00;
        slot->next = sent;
        --map->freeCount;
    }
    return true;
}
