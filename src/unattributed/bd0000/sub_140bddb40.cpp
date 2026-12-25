// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (chained hash map with free-slot cursor and ref-counted value swap on existing key; name is a guess)
// sub_140bddb40 - insert-or-assign into a chained (coalesced) hash map whose
// 0x18-byte entries are {key, ref-counted value*, next}. Existing key: swap the
// value (add-ref new, release old via sub_140bde200). New key: place directly if
// the home slot is free, else claim a free slot (searched downward from the
// free cursor) and move/chain the colliding entry. Grows via sub_140bddf80 when
// the table is empty or full, then retries.
#include <intrin.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTArrayHolder_Release(void*);  // 140bde200
extern "C" void BSTScatterTable_Grow_ddf80(void*);  // 140bddf80

namespace {
struct Entry {
    long long key;  // src: GUESS (low)
    volatile long* val;  // src: GUESS (low)
    Entry* next;  // src: GUESS (low)
};

struct Map {
    unsigned pad0;
    unsigned capacity;  // +4  // src: GUESS (low)
    unsigned freeCount;  // +8  // src: GUESS (low)
    unsigned freeIdx;                   // +0xc  // src: GUESS (low)
    Entry* sentinel;                    // +0x10  // src: GUESS (low)
    long long pad18;
    Entry* entries;  // +0x20  // src: GUESS (low)
};
}

extern "C" char sub_140bddb40(Map* map /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, volatile long** valueRef /* src: GUESS (medium) */) {
    unsigned hashValue;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashValue, *key);
    unsigned hash = hashValue;  // src: GUESS (medium)

    Entry* table;  // src: GUESS (medium)
    for (;;) {
        table = map->entries;
        if (table)
            break;
    rehash:
        BSTScatterTable_Grow_ddf80(map);
    }
    {
        unsigned mask = map->capacity - 1;
        Entry* home = &table[mask & (unsigned long long)hash];  // src: GUESS (medium)
        if (home->next) {
            Entry* cursor = home;  // src: GUESS (medium)
            do {
                if (cursor->key == *key) {
                    volatile long* newVal = *valueRef;  // src: GUESS (high)
                    volatile long* oldVal = cursor->val;  // src: GUESS (high)
                    if (*valueRef != oldVal) {
                        if (newVal)
                            _InterlockedIncrement(newVal);
                        cursor->val = newVal;
                        BSTArrayHolder_Release((void*)oldVal);
                    }
                    return 1;
                }
                cursor = cursor->next;
            } while (cursor != map->sentinel);

            unsigned freeCount = map->freeCount;  // src: GUESS (high)
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount)
                goto rehash;
            unsigned freeIdx = map->freeIdx;  // src: GUESS (high)
            do {
                freeIdx = mask & (freeIdx - 1);
                map->freeIdx = freeIdx;
                Entry* candidate = &table[freeIdx];  // src: GUESS (medium)
                if (candidate->next)
                    candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            map->freeCount = freeCount - 1;

            unsigned homeHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&homeHash, home->key);
            Entry* keyHome = &table[homeHash & (unsigned long long)(map->capacity - 1)];  // src: GUESS (medium)
            if (home == keyHome) {
                Entry* nextOfHome = home->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, key);
                freeSlot->val = *valueRef;
                if (*valueRef)
                    _InterlockedIncrement(*valueRef);
                freeSlot->next = nextOfHome;
                home->next = freeSlot;
            } else {
                Entry* prevEntry = keyHome;  // src: GUESS (medium)
                for (Entry* it = keyHome->next; it != home; it = it->next)  // src: GUESS (medium)
                    prevEntry = it;
                *freeSlot = *home;
                freeSlot->next = home->next;
                prevEntry->next = freeSlot;
                Entry* sentinel = map->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(home, key);
                home->val = *valueRef;
                if (*valueRef)
                    _InterlockedIncrement(*valueRef);
                home->next = sentinel;
            }
        } else {
            Entry* sentinel = map->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            home->val = *valueRef;
            if (*valueRef)
                _InterlockedIncrement(*valueRef);
            home->next = sentinel;
            map->freeCount--;
        }
        return 1;
    }
}
