// name: BSTHashSet::Insert  // src: GUESS (confidence: low) (chained-scatter insert with free-slot cursor; AddRef on key at +8; returns 1 always)
// sub_14066c970 -- insert a refcounted key (*a2, hash = low 32 bits >> 4) into a chained-scatter hash set of
// 16-byte entries {key, next}: base +0x20, capacity +4, free count +8, free cursor +0xc, sentinel +0x10.
// Always returns 1 (an existing key is left alone).
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14066c970_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066c970_key {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14066c970_key) == 0x10, "Struct_14066c970_key layout");
}
namespace {
struct Ent {
    void* key;
    Ent* next;
};
}
extern "C" void* BSScatterTable_Grow_6cc50(char* tbl, void* a2);  // 14066cc50

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14066c970(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) */, void** pkey /* src: GUESS (medium) */) {
    unsigned hash = *(unsigned*)pkey >> 4;  // src: GUESS (medium)
    void* keyPointer = pkey;  // src: GUESS (low)
    for (;;) {
        Ent* base = (Ent*)tbl->entries;  // src: GUESS (medium)
        if (!base) {
            BSScatterTable_Grow_6cc50((char*)tbl, keyPointer);
            continue;
        }
        unsigned mask = tbl->capacity - 1;  // src: GUESS (medium)
        Ent* bucket = base + (hash & mask);  // src: GUESS (medium)
        if (bucket->next) {
            Ent* probe = bucket;  // src: GUESS (medium)
            while (probe->key != *pkey) {
                probe = probe->next;
                if (probe == (Ent*)tbl->sentinel) {
                    int freeCount = tbl->free;  // src: GUESS (medium)
                    Ent* freeSlot = 0;  // src: GUESS (medium)
                    if (!freeCount) {
                        keyPointer = 0;
                        BSScatterTable_Grow_6cc50((char*)tbl, keyPointer);
                        goto again;
                    }
                    {
                        unsigned cursor = tbl->good;  // src: GUESS (medium)
                        do {
                            cursor = mask & (cursor - 1);
                            tbl->good = cursor;
                            Ent* cand = base + cursor;  // src: GUESS (low)
                            if (cand->next) cand = freeSlot;
                            freeSlot = cand;
                        } while (!freeSlot);
                    }
                    tbl->free = freeCount - 1;
                    {
                        Ent* homeSlot = base + (mask & ((unsigned long long)*(unsigned*)bucket >> 4));  // src: GUESS (low)
                        if (bucket == homeSlot) {
                            Ent* oldNext = bucket->next;  // src: GUESS (low)
                            freeSlot->key = *pkey;
                            void* key = *pkey;  // src: GUESS (medium)
                            if (key) _InterlockedIncrement((volatile long*)&((NiRefObject*)key)->_refCount);
                            freeSlot->key = key;
                            freeSlot->next = oldNext;
                            bucket->next = freeSlot;
                        } else {
                            Ent* prev = homeSlot;  // src: GUESS (low)
                            for (Ent* i = homeSlot->next; i != bucket; i = i->next) prev = i;  // src: GUESS (low)
                            freeSlot->key = bucket->key;
                            freeSlot->next = bucket->next;
                            prev->next = freeSlot;
                            Ent* sentinel = (Ent*)tbl->sentinel;  // src: GUESS (medium)
                            bucket->key = *pkey;
                            Struct_14066c970_key* key = (Struct_14066c970_key*)*pkey;  // src: GUESS (medium)
                            if (key) _InterlockedIncrement((volatile long*)key->refCount);
                            bucket->key = key;
                            bucket->next = sentinel;
                        }
                    }
                    return 1;
                }
            }
            return 1;
        } else {
            Ent* sentinel = (Ent*)tbl->sentinel;  // src: GUESS (medium)
            bucket->key = *pkey;
            void* key = *pkey;  // src: GUESS (medium)
            if (key) _InterlockedIncrement((volatile long*)&((NiRefObject*)key)->_refCount);
            bucket->key = key;
            bucket->next = sentinel;
            --*(int*)&tbl->free;
            return 1;
        }
    again:;
    }
}
