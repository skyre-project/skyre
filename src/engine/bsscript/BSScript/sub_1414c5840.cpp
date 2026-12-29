// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes buckets, swaps refcounted value with InterlockedIncrement/Exchange, gro)
// BSTHashMap<key, refcounted*>::insert-or-assign (grows via sub_1414cbd50 when full)
#include "types/_nested.h"
#include <intrin.h>
#include <stddef.h>
struct BSScript__ObjectTypeInfo;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSScatterTable_Grow_cbd50(void* self);  // 1414cbd50

namespace {
struct Entry {
    void* key;
    long* value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned freeIdx;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1414c5840(Map* map /* src: GUESS (medium) */, clib::BSFixedString* keyPtr /* src: GUESS (medium) */, long** valPtr /* src: GUESS (medium) */) {
    unsigned hb;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hb, (unsigned long long)keyPtr->data);
    unsigned hash = hb;  // src: GUESS (low)
    Entry* entries;  // src: GUESS (medium)
    for (;;) {
        entries = map->entries;
        if (entries) break;
    grow:
        // table full or empty: grow, then retry
        BSScatterTable_Grow_cbd50(map);
    }
    {
        unsigned bucketMask = map->capacity - 1;  // src: GUESS (medium)
        Entry* homeEntry = &entries[hash & bucketMask];  // src: GUESS (medium)
        if (homeEntry->next) {
            Entry* e = homeEntry;  // src: GUESS (medium)
            do {
                if (e->key == (void*)keyPtr->data) {
                    // same key: swap in the new refcounted value
                    long* nv = *valPtr;  // src: GUESS (medium)
                    long* old = e->value;  // src: GUESS (medium)
                    if (nv != old) {
                        if (nv) _InterlockedIncrement(nv);
                        e->value = nv;
                        if (old && _InterlockedExchangeAdd(old, -1) == 1) {
                            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)old);
                            operator_delete_sized(old, 0x38);
                        }
                    }
                    return true;
                }
                e = e->next;
            } while (e != map->sentinel);

            unsigned freeSlots = map->freeCount;  // src: GUESS (medium)
            Entry* freeEntry = 0;  // src: GUESS (medium)
            if (!freeSlots) goto grow;
            unsigned idx = map->freeIdx;  // src: GUESS (low)
            Entry* c;  // src: GUESS (low)
            do {
                idx = bucketMask & (idx - 1);
                map->freeIdx = idx;
                c = &entries[idx];
                if (c->next) c = freeEntry;
                freeEntry = c;
            } while (!c);
            map->freeCount = freeSlots - 1;

            unsigned homeKeyHash[14];  // src: GUESS (low)
            BSCRC32_CRC_8Bytes(homeKeyHash, (unsigned long long)homeEntry->key);
            Entry* oh = &entries[homeKeyHash[0] & (map->capacity - 1)];  // src: GUESS (low)
            if (homeEntry == oh) {
                Entry* nx = homeEntry->next;  // src: GUESS (low)
                BSFixedString_ctor_b1040(freeEntry, keyPtr);
                freeEntry->value = *valPtr;
                if (*valPtr) _InterlockedIncrement(*valPtr);
                freeEntry->next = nx;
                homeEntry->next = freeEntry;
            } else {
                Entry* prev = oh;  // src: GUESS (low)
                for (Entry* i = oh->next; i != homeEntry; i = i->next) prev = i;  // src: GUESS (low)
                *freeEntry = *homeEntry;
                prev->next = freeEntry;
                Entry* nx = map->sentinel;  // src: GUESS (low)
                BSFixedString_ctor_b1040(homeEntry, keyPtr);
                homeEntry->value = *valPtr;
                if (*valPtr) _InterlockedIncrement(*valPtr);
                homeEntry->next = nx;
            }
        } else {
            Entry* nx = map->sentinel;  // src: GUESS (low)
            BSFixedString_ctor_b1040(homeEntry, keyPtr);
            homeEntry->value = *valPtr;
            if (*valPtr) _InterlockedIncrement(*valPtr);
            homeEntry->next = nx;
            map->freeCount--;
        }
    }
    return true;
}
