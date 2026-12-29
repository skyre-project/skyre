// name: BSTScrapHashMap<BSFixedString,int>::Insert  // src: GUESS (confidence: medium) (inserts a key with a number or replaces the number; the table grows by HashTable::Rehash)
// sub_140be2ad0 - insert-or-assign into a chained (coalesced) hash map whose
// 0x18-byte entries are {key, int value, next}. Existing key: overwrite the
// value. New key: place directly if the home slot is free, else claim a free
// slot (searched downward from the free cursor) and move/chain the colliding
// entry. Grows via sub_140be6c10 when the table is empty or full, then retries.
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, long long);  // 140ce25f0
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void HashTable_Rehash_e6c10(void*);  // 140be6c10

namespace {
struct Entry {
    long long key;
    int val;
    Entry* next;
};

struct Map {
    unsigned pad0;
    unsigned capacity;  // +4
    unsigned freeCount;  // +8
    unsigned freeIdx;                   // +0xc
    Entry* sentinel;                    // +0x10
    long long pad18;
    Entry* entries;  // +0x20
};
}

extern "C" char sub_140be2ad0(Map* table /* src: GUESS (medium) */, long long* src /* src: GUESS (medium) */, int* index /* src: GUESS (low) */) {
    unsigned h0;
    BSCRC32_CRC_8Bytes(&h0, *src);
    unsigned h = h0;

    Entry* base;
    for (;;) {
        base = table->entries;
        if (base)
            break;
    rehash:
        HashTable_Rehash_e6c10(table);
    }
    {
        unsigned mask = table->capacity - 1;
        Entry* home = &base[mask & (unsigned long long)h];
        if (home->next) {
            Entry* e = home;
            do {
                if (e->key == *src) {
                    e->val = *index;
                    return 1;
                }
                e = e->next;
            } while (e != table->sentinel);

            unsigned fc = table->freeCount;
            Entry* slot = 0;
            if (!fc)
                goto rehash;
            unsigned idx = table->freeIdx;
            do {
                idx = mask & (idx - 1);
                table->freeIdx = idx;
                Entry* c = &base[idx];
                if (c->next)
                    c = slot;
                slot = c;
            } while (!slot);
            table->freeCount = fc - 1;

            unsigned h2;
            BSCRC32_CRC_8Bytes(&h2, home->key);
            Entry* homeOfHome = &base[h2 & (unsigned long long)(table->capacity - 1)];
            if (home == homeOfHome) {
                Entry* nx = home->next;
                BSFixedString_ctor_b1040(slot, src);
                slot->val = *index;
                slot->next = nx;
                home->next = slot;
            } else {
                Entry* prev = homeOfHome;
                for (Entry* i = homeOfHome->next; i != home; i = i->next)
                    prev = i;
                *slot = *home;
                slot->next = home->next;
                prev->next = slot;
                Entry* sent = table->sentinel;
                BSFixedString_ctor_b1040(home, src);
                home->val = *index;
                home->next = sent;
            }
        } else {
            Entry* sent = table->sentinel;
            BSFixedString_ctor_b1040(home, src);
            home->val = *index;
            home->next = sent;
            table->freeCount--;
        }
        return 1;
    }
}
