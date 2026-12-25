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

extern "C" char sub_140be2ad0(Map* a1, long long* a2, int* a3) {
    unsigned h0;
    BSCRC32_CRC_8Bytes(&h0, *a2);
    unsigned h = h0;

    Entry* base;
    for (;;) {
        base = a1->entries;
        if (base)
            break;
    rehash:
        HashTable_Rehash_e6c10(a1);
    }
    {
        unsigned mask = a1->capacity - 1;
        Entry* home = &base[mask & (unsigned long long)h];
        if (home->next) {
            Entry* e = home;
            do {
                if (e->key == *a2) {
                    e->val = *a3;
                    return 1;
                }
                e = e->next;
            } while (e != a1->sentinel);

            unsigned fc = a1->freeCount;
            Entry* slot = 0;
            if (!fc)
                goto rehash;
            unsigned idx = a1->freeIdx;
            do {
                idx = mask & (idx - 1);
                a1->freeIdx = idx;
                Entry* c = &base[idx];
                if (c->next)
                    c = slot;
                slot = c;
            } while (!slot);
            a1->freeCount = fc - 1;

            unsigned h2;
            BSCRC32_CRC_8Bytes(&h2, home->key);
            Entry* homeOfHome = &base[h2 & (unsigned long long)(a1->capacity - 1)];
            if (home == homeOfHome) {
                Entry* nx = home->next;
                BSFixedString_ctor_b1040(slot, a2);
                slot->val = *a3;
                slot->next = nx;
                home->next = slot;
            } else {
                Entry* prev = homeOfHome;
                for (Entry* i = homeOfHome->next; i != home; i = i->next)
                    prev = i;
                *slot = *home;
                slot->next = home->next;
                prev->next = slot;
                Entry* sent = a1->sentinel;
                BSFixedString_ctor_b1040(home, a2);
                home->val = *a3;
                home->next = sent;
            }
        } else {
            Entry* sent = a1->sentinel;
            BSFixedString_ctor_b1040(home, a2);
            home->val = *a3;
            home->next = sent;
            a1->freeCount--;
        }
        return 1;
    }
}
