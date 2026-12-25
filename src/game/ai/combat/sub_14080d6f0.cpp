// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (Brent-style chained table with free pool; insert-or-assign on int key, grows on full)
// sub_14080d6f0 -- hash-map insert-or-assign (int key -> 8-byte value), open-chained "Brent" table with an in-array
// free pool:   Map{ +4 cap(pow2), +8 freeCount, +0xc freeCursor, +0x10 end-sentinel, +0x1818 entries* }.
//   Entry (0x18): { int key; u64 value @+8; Entry* next @+0x10 }  (next == 0 -> slot empty; chain terminated by sentinel).
//   hash = sub_140ce2570(&h, key).  Empty home slot -> store.  Same key in chain -> overwrite value.  Else take a free slot
//   (scan cursor downward): if the colliding home occupant belongs there link the new entry after it, otherwise relocate the
//   occupant into the free slot and put the new entry in its home position.  No free slot / no table -> grow (sub_14080dd40) + retry.
typedef unsigned long long u64;
struct Entry {
    int key;
    int pad;
    u64 value;
    Entry* next;
};
struct Map {
    int pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned freeCursor;
    Entry* sentinel;
    char pad18[0x1818 - 0x18];
    Entry* entries;
};
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" void BSScatterTable_Grow_0dd40(void*);  // 14080dd40

extern "C" bool sub_14080d6f0(Map* m /* src: GUESS (high) */, int* pkey /* src: GUESS (high) */, u64* pval /* src: GUESS (high) */) {
    unsigned hashOut[2];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(hashOut, *pkey);
    u64 hash = hashOut[0];  // src: GUESS (medium)
    for (;;) {
        Entry* table = m->entries;  // src: GUESS (medium)
        if (table) {
            unsigned mask = m->cap - 1;
            Entry* slot = &table[(u64)mask & hash];  // src: GUESS (medium)
            if (slot->next == 0) {
                Entry* s = m->sentinel;
                slot->key = *pkey;
                slot->value = *pval;
                slot->next = s;
                m->freeCount = m->freeCount - 1;
                return true;
            }
            Entry* cur = slot;  // src: GUESS (medium)
            do {
                if (cur->key == *pkey) {
                    cur->value = *pval;
                    return true;
                }
                cur = cur->next;
            } while (cur != m->sentinel);
            if (m->freeCount != 0) {
                unsigned freeIdx = m->freeCursor;  // src: GUESS (medium)
                Entry* freeSlot = 0;  // src: GUESS (medium)
                Entry* candidate;  // src: GUESS (low)
                do {
                    freeIdx = (freeIdx - 1) & mask;
                    m->freeCursor = freeIdx;
                    candidate = &table[freeIdx];
                    if (candidate->next != 0) candidate = freeSlot;
                    freeSlot = candidate;
                } while (candidate == 0);
                m->freeCount = m->freeCount - 1;
                if (freeSlot != 0) {
                    // Relocate the colliding occupant if it does not belong in its current slot.
                    unsigned occHash[4];  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(occHash, slot->key);
                    Entry* occHome = &table[(m->cap - 1) & (u64)occHash[0]];  // src: GUESS (medium)
                    if (slot == occHome) {
                        Entry* oldNext = slot->next;  // src: GUESS (medium)
                        freeSlot->key = *pkey;
                        freeSlot->value = *pval;
                        freeSlot->next = oldNext;
                        slot->next = freeSlot;
                    } else {
                        Entry* prev = occHome;  // src: GUESS (low)
                        for (Entry* walk = occHome->next; walk != slot; walk = walk->next) prev = walk;  // src: GUESS (low)
                        *freeSlot = *slot;
                        prev->next = freeSlot;
                        Entry* s = m->sentinel;
                        slot->key = *pkey;
                        slot->value = *pval;
                        slot->next = s;
                    }
                    return true;
                }
            }
        }
        BSScatterTable_Grow_0dd40(m);
    }
}
