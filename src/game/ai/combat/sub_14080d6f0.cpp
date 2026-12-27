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

namespace {

// Insert-or-assign helper: fills an entry and links it to the given next entry.
void SetEntry_14080d6f0(Entry* slot, const int& key, const u64& value, Entry* next)
{
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// Takes a free entry from the pool, scanning the cursor downward; null when the pool is empty.
Entry* GetNewEntry_14080d6f0(Map* m, Entry* table)
{
    Entry* result = nullptr;
    const unsigned available = m->freeCount;
    if (available != 0) {
        const unsigned mask = m->cap - 1;
        do {
            m->freeCursor = (m->freeCursor - 1) & mask;
            Entry* candidate = &table[m->freeCursor];
            if (candidate->next == nullptr) {
                result = candidate;
            }
        } while (result == nullptr);
        m->freeCount = available - 1;
    }
    return result;
}

}  // namespace

// body: MUDCRAB (unmapped/support/Function_80d6f0.cpp)
extern "C" bool sub_14080d6f0(Map* m /* src: GUESS (high) */, int* pkey /* src: GUESS (high) */, u64* pval /* src: GUESS (high) */) {
    unsigned hashOut[2];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(hashOut, *pkey);
    const unsigned hash = hashOut[0];  // src: GUESS (medium)
    for (;;) {
        Entry* table = m->entries;  // src: GUESS (medium)
        if (table != nullptr) {
            Entry* bucket = &table[hash & (m->cap - 1)];  // src: GUESS (medium)
            if (bucket->next == nullptr) {
                SetEntry_14080d6f0(bucket, *pkey, *pval, m->sentinel);
                m->freeCount = m->freeCount - 1;
                return true;
            }

            Entry* cursor = bucket;  // src: GUESS (medium)
            do {
                if (cursor->key == *pkey) {
                    cursor->value = *pval;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != m->sentinel);

            Entry* freeSlot = GetNewEntry_14080d6f0(m, table);  // src: GUESS (medium)
            if (freeSlot != nullptr) {
                unsigned occHash[4];  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(occHash, bucket->key);
                Entry* home = &table[(m->cap - 1) & occHash[0]];  // src: GUESS (medium)
                if (bucket == home) {
                    SetEntry_14080d6f0(freeSlot, *pkey, *pval, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prev = home;  // src: GUESS (low)
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetEntry_14080d6f0(bucket, *pkey, *pval, m->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Grow_0dd40(m);
    }
}
