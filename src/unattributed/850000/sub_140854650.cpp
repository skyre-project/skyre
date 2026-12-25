// name: BSTScatterTable<int, T*>::insert_or_assign  // src: GUESS (confidence: medium) (header comment describes insert_or_assign)
// sub_140854650 -- BSTScatterTable<int, T*>::insert_or_assign (open addressing with chained
// collision lists; capacity +4, free count +8, free-slot cursor +0xc, end sentinel +0x10,
// 0x18-byte entries {key, value, next} at +0x20).  Hash via sub_140ce2570.  Empty home slot ->
// store there; key present in the home chain -> overwrite value; else take the next free slot
// found by walking the cursor backwards: if the home slot's occupant belongs to this chain the
// new entry is linked in after it, otherwise the squatter is relocated to the free slot (its
// predecessor relinked) and the new key takes the home slot.  No free slot / no table -> grow
// (sub_140854cb0) and retry.  Always returns true.
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" void BSTScatterTable_Grow_54cb0(void*);  // 140854cb0

namespace {
struct Entry {
    int key;  // src: GUESS (medium)
    int pad;  // src: GUESS (low)
    void* value;  // src: GUESS (medium)
    Entry* next;  // src: GUESS (medium)
};
struct Map {
    unsigned pad0;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (medium)
    unsigned freeCount;  // src: GUESS (medium)
    unsigned cursor;  // src: GUESS (medium)
    Entry* sentinel;  // src: GUESS (medium)
    void* pad18;  // src: GUESS (low)
    Entry* entries;  // src: GUESS (medium)
};
}

extern "C" bool sub_140854650(Map* self /* src: GUESS (high) */, const int* key /* src: GUESS (high) */, void* const* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned homeHash = hash;  // src: GUESS (medium)
    for (;;) {
        Entry* table = self->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = self->cap - 1;  // src: GUESS (medium)
            Entry* home = &table[mask & homeHash];  // src: GUESS (medium)
            if (!home->next) {
                home->key = *key;
                home->value = *val;
                home->next = self->sentinel;
                --self->freeCount;
                goto done;
            }
            Entry* node = home;  // src: GUESS (medium)
            do {
                if (node->key == *key) {
                    node->value = *val;
                    goto done;
                }
                node = node->next;
            } while (node != self->sentinel);
            if (self->freeCount) {
                Entry* freeSlot = 0;  // src: GUESS (medium)
                do {
                    self->cursor = (self->cursor - 1) & mask;
                    Entry* cand = &table[self->cursor];  // src: GUESS (medium)
                    freeSlot = cand->next ? freeSlot : cand;
                } while (!freeSlot);
                --self->freeCount;
                if (freeSlot) {
                    unsigned squatterHash;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&squatterHash, home->key);
                    // Home occupant's own home bucket: decides whether it belongs to this chain.
                    Entry* squatterHome = &table[(self->cap - 1) & squatterHash];  // src: GUESS (medium)
                    if (home == squatterHome) {
                        freeSlot->key = *key;
                        freeSlot->value = *val;
                        freeSlot->next = home->next;
                        home->next = freeSlot;
                    } else {
                        // Relocate the squatter to the free slot, then take the home slot.
                        Entry* prevNode = squatterHome;  // src: GUESS (medium)
                        while (prevNode->next != home) prevNode = prevNode->next;
                        *freeSlot = *home;
                        prevNode->next = freeSlot;
                        home->key = *key;
                        home->value = *val;
                        home->next = self->sentinel;
                    }
                    goto done;
                }
            }
        }
        BSTScatterTable_Grow_54cb0(self);
    }
done:
    return true;
}
